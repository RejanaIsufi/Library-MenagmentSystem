#include "loans.h"
#include "input.h"
#include "storage.h"
#include <iostream>
using namespace std;

void returnBook(vector<Book>& books,vector<Loan>& loans) {
    cout << "\n--- Return a Book ---\n";
    int bookId = readInt("Enter the book ID to return: ");

    for (auto it = loans.begin(); it != loans.end(); ++it) {
        if (it->bookId == bookId) {
            for (Book& book : books) {
                if (book.id == bookId) {
                    book.available = true;
                    break;
                }
            }
            loans.erase(it);
            saveBooks(books);
            saveLoans(loans);
            cout << "Book returned successfully.\n";
            return;
        }
    }
    cout << "No active loan found for this book ID.\n";
}

