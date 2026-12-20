#ifndef MODELS_H
#define MODELS_H

#include <string>



struct Book
{
    int id;
    
    std::string title;
    std::string author;
    bool available;
};

struct Member
{
    int id;
    std::string name;
    std::string phone;
};

struct Loan
{
    int bookId;
    int memberId;
};

#endif
