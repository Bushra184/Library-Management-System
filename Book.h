#ifndef BOOK_H
#define BOOK_H
#include <ctime>
#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    string isbn;
    bool isBorrowed;
    time_t bookBorrowDate;

public:
    Book(string title, string author, string isbn);
    void displayBook() const;
    string getTitle() const;
    string getAuthor() const;
    string getISBN() const;
    bool getIsBorrowed() const;
    time_t getBorrowDate() const;
    void setIsBorrowed(bool status);
    void setBorrowDate(time_t date);

};

#endif
