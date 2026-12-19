#include "storage.h"
#include <fstream>
#include <sstream>
using namespace std;

void loadBooks(vector<Book>& books) {
    books.clear();
    ifstream file("books.txt");
    string line;

    while (getline(file, line)) {
        stringstream ss(line);
        string idText, title, author, availableText;
        if (getline(ss, idText, '|') &&
            getline(ss, title, '|') &&
            getline(ss, author, '|') &&
            getline(ss, availableText)) {
            try {
                books.push_back({stoi(idText), title, author, availableText == "1"});
            } catch (...) {
            }
        }
    }
}

void loadMembers(vector<Member>& members) {
    members.clear();
    ifstream file("members.txt");
    string line;

    while (getline(file, line)) {
        stringstream ss(line);
        string idText, name, phone;
        if (getline(ss, idText, '|') &&
            getline(ss, name, '|') &&
            getline(ss, phone)) {
            try {
                members.push_back({stoi(idText), name, phone});
            } catch (...) {
            }
        }
    }
}

void loadLoans(vector<Loan>& loans) {
    loans.clear();
    ifstream file("loans.txt");
    string line;

    while (getline(file, line)) {
        stringstream ss(line);
        string bookIdText, memberIdText;
        if (getline(ss, bookIdText, '|') && getline(ss, memberIdText)) {
            try {
                loans.push_back({stoi(bookIdText), stoi(memberIdText)});
            } catch (...) {
            }
        }
    }
}

void saveBooks(const vector<Book>& books) {
    ofstream file("books.txt");
    for (const Book& book : books) {
        file << book.id << '|' << book.title << '|' << book.author << '|'
             << (book.available ? 1 : 0) << '\n';
    }
}

void saveMembers(const vector<Member>& members) {
    ofstream file("members.txt");
    for (const Member& member : members) {
        file << member.id << '|' << member.name << '|' << member.phone << '\n';
    }
}

void saveLoans(const vector<Loan>& loans) {
    ofstream file("loans.txt");
    for (const Loan& loan : loans) {
        file << loan.bookId << '|' << loan.memberId << '\n';
    }
}
