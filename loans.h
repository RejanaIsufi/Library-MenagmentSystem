#ifndef LOANS_H
#define LOANS_H

#include <vector>
#include "models.h"

void borrowBook(std::vector<Book>& books, const std::vector<Member>& members,
                std::vector<Loan>& loans);
void returnBook(std::vector<Book>& books, std::vector<Loan>& loans);
void displayBorrowedBooks(const std::vector<Book>& books,
                          const std::vector<Member>& members,
                          const std::vector<Loan>& loans);

#endif
