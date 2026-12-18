#ifndef STORAGE_H
#define STORAGE_H

#include <vector>
#include "models.h"

void loadBooks(std::vector<Book>& books);
void loadMembers(std::vector<Member>& members);
void loadLoans(std::vector<Loan>& loans);

void saveBooks(const std::vector<Book>& books);
void saveMembers(const std::vector<Member>& members);
void saveLoans(const std::vector<Loan>& loans);

#endif
