#ifndef STORAGE_H
#define STORAGE_H
#include <vector>
#include "models.h"
using namespace std;

void loadBooks(vector<Book>& books);
void loadMembers(vector<Member>& members);
void loadLoans(vector<Loan>& loans);

void saveBooks(const vector<Book>& books);
void saveMembers(const vector<Member>& members);
void saveLoans(const vector<Loan>& loans);

#endif
