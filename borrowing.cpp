#include "loans.h"
#include "input.h"
#include "storage.h"
#include <iostream>

void borrowBook(std::vector<Book>& books, const std::vector<Member>& members,
                std::vector<Loan>& loans) {
    std::cout << "\n--- Borrow a Book ---\n";
    if (books.empty() || members.empty()) {
        std::cout << "Register at least one book and one member first.\n";
        return;
    }

    int bookId = readInt("Book ID: ");
    int memberId = readInt("Member ID: ");

    Book* selectedBook = nullptr;
    for (Book& book : books) {
        if (book.id == bookId) {
            selectedBook = &book;
            break;
        }
    }

    bool memberExists = false;
    for (const Member& member : members) {
        if (member.id == memberId) {
            memberExists = true;
            break;
        }
    }

    if (selectedBook == nullptr) {
        std::cout << "Book not found.\n";
        return;
    }
    if (!memberExists) {
        std::cout << "Member not found.\n";
        return;
    }
    if (!selectedBook->available) {
        std::cout << "This book is already borrowed.\n";
        return;
    }

    selectedBook->available = false;
    loans.push_back({bookId, memberId});
    saveBooks(books);
    saveLoans(loans);
    std::cout << "Book borrowed successfully.\n";
}

void displayBorrowedBooks(const std::vector<Book>& books,
                          const std::vector<Member>& members,
                          const std::vector<Loan>& loans) {
    std::cout << "\n--- Currently Borrowed Books ---\n";
    if (loans.empty()) {
        std::cout << "There are no borrowed books.\n";
        return;
    }

    for (const Loan& loan : loans) {
        std::string bookTitle = "Unknown book";
        std::string memberName = "Unknown member";

        for (const Book& book : books) {
            if (book.id == loan.bookId) bookTitle = book.title;
        }
        for (const Member& member : members) {
            if (member.id == loan.memberId) memberName = member.name;
        }

        std::cout << "Book ID: " << loan.bookId << " | " << bookTitle
                  << " | Borrowed by: " << memberName
                  << " (Member ID: " << loan.memberId << ")\n";
    }
}
