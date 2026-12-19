#ifndef BOOKS_H
#define BOOKS_H

#include <vector>
#include "models.h"

void addBook(std::vector<Book> &books);
void displayBooks(const std::vector<Book> &books);
void searchBook(const std::vector<Book> &books);

#endif
