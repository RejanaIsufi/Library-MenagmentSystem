
#include "books.h"
#include "input.h"
#include "storage.h"
#include <iostream>
using namespace std;

void addBook(vector<Book> &books)
{
    cout << "\n--- Add a New Book ---\n";
    string title = readText("Book title: ");
    string author = readText("Author: ");

    if (title.empty() || author.empty() || title.find('|') != string::npos ||
        author.find('|') != string::npos)
    {
        cout << "Title/author cannot be empty or contain the | character.\n";
        return;
    }

    int newId = 1;
    for (const Book &book : books)
    {
        if (book.id >= newId)
            newId = book.id + 1;
    }

    books.push_back({newId, title, author, true});
    saveBooks(books);
    cout << "Book added successfully. Book ID: " << newId << "\n";
}

void displayBooks(const vector<Book> &books)
{
    cout << "\n--- Book List ---\n";
    if (books.empty())
    {
        cout << "No books have been registered yet.\n";
        return;
    }

    for (const Book &book : books)
    {
        cout << "ID: " << book.id
             << " | Title: " << book.title
             << " | Author: " << book.author
             << " | Status: " << (book.available ? "Available" : "Borrowed")
             << '\n';
    }
}

void searchBook(const vector<Book> &books)
{
    cout << "\n--- Search for a Book ---\n";
    int id = readInt("Enter book ID: ");

    for (const Book &book : books)
    {
        if (book.id == id)
        {
            cout << "Found: " << book.title << " by " << book.author
                 << " | Status: " << (book.available ? "Available" : "Borrowed") << '\n';
            return;
        }
    }
    cout << "No book found with that ID.\n";
}