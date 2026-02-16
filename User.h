#ifndef USER_H
#define USER_H

#include <string>
#include <vector>
#include "Book.h"
using namespace std;

class User {
protected:
    string name;
    string email;
    int borrowedCount;
    vector<Book*> borrowedBooks;

public:
    User();
    User(string name, string email);
    virtual void displayInfo();
    virtual string getUserID() const = 0;
    virtual ~User() = default;

    string getName() const;
    string getEmail() const;
    int getBorrowedCount() const;
    void setBorrowedCount(int count);
    vector<Book*>& getBorrowedBooks();
};

#endif
