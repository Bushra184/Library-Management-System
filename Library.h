#ifndef LIBRARY_H
#define LIBRARY_H

#include <vector>
#include "Book.h"
#include "User.h"

class Library {
private:
    vector<Book*> books;
    vector<User*> users;
    static Library* instance;
    Library() {}

public:
    static Library* getInstance();
    void addBook(Book* book);
    void removeBook(const string& isbn);
    void displayAllBooks() const;

    void addUser(User* user);
    void removeUser(const string& userID);
    void displayAllUsers() const;

    vector<Book*>& getBooks();
    vector<User*>& getUsers();
    User* findUser(const string& userID);
    Book* findBook(const string& isbn);

    void borrowBook(const string& userID, const string& isbn);
    void returnBook(const string& userID, const string& isbn);
};

#endif
