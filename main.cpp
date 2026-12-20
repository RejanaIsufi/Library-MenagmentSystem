#include <iostream>
#include <vector>
#include "models.h"
#include "input.h"
#include "storage.h"
#include "books.h"
#include "members.h"
#include "loans.h"
using namespace std;

void showMenu()
{
    cout << "\n========================================\n";
    cout << "       LIBRARY MANAGEMENT SYSTEM\n";
    cout << "========================================\n";
    cout << "1. Add a New Book\n";
    cout << "2. Display All Books\n";
    cout << "3. Search for a Book\n";
    cout << "4. Register a New Member\n";
    cout << "5. Display All Members\n";
    cout << "6. Search for a Member\n";
    cout << "7. Borrow a Book\n";
    cout << "8. Return a Book\n";
    cout << "9. Display Borrowed Books\n";
    cout << "0. Exit\n";
    cout << "========================================\n";
}

int main()
{
    vector<Book> books;
    vector<Member> members;
    vector<Loan> loans;

    // Load saved information when the application starts.
    loadBooks(books);
    loadMembers(members);
    loadLoans(loans);

    cout << "Welcome! Library data has been loaded.\n";

    int choice;
    do
    {
        showMenu();
        choice = readInt("Enter your choice: ");

        switch (choice)
        {
        case 1:
            addBook(books);
            break;
        case 2:
            displayBooks(books);
            break;
        case 3:
            searchBook(books);
            break;
        case 4:
            registerMember(members);
            break;
        case 5:
            displayMembers(members);
            break;
        case 6:
            searchMember(members);
            break;
        case 7:
            borrowBook(books, members, loans);
            break;
        case 8:
            returnBook(books, loans);
            break;
        case 9:
            displayBorrowedBooks(books, members, loans);
            break;
        case 0:
            cout << "Application closed. Your data is saved.\n";
            break;
        default:
            cout << "Invalid option. Please choose 0-9.\n";
        }
    } while (choice != 0);

    return 0;
}
