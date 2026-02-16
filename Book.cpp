#include "Book.h"
#include <iostream>
using namespace std;

Book::Book(string title, string author, string isbn)
    : title(title), author(author), isbn(isbn), isBorrowed(false), bookBorrowDate(0) {}

void Book::displayBook() const {
    cout << "Title: " << title << ", Author: " << author << ", ISBN: " << isbn;
    if (isBorrowed) cout << " [Borrowed]";
    cout << endl;
}

string Book::getTitle() const { 
    return title; }

string Book::getAuthor() const { 
    return author; }

string Book::getISBN() const { 
    return isbn; }

bool Book::getIsBorrowed() const { 
    return isBorrowed; }

time_t Book::getBorrowDate() const {
    return bookBorrowDate;
}

void Book::setIsBorrowed(bool status) { 
    isBorrowed = status; }

void Book::setBorrowDate(time_t date) {
    bookBorrowDate = date;
    }
