#include "User.h"
#include <iostream>
using namespace std;

User::User() : name(""), email(""), borrowedCount(0) {}
User::User(string name, string email) : name(name), email(email), borrowedCount(0) {}

void User::displayInfo() {
    cout << "Name: " << name << "\nEmail: " << email << "\nBorrowed Books: " << borrowedCount << endl;
    for (auto book : borrowedBooks) {
        cout << "  - " << book->getTitle() << " by " << book->getAuthor() << endl;
    }
}

string User::getName() const { return name; }
string User::getEmail() const { return email; }
int User::getBorrowedCount() const { return borrowedCount; }
void User::setBorrowedCount(int count) { borrowedCount = count; }
vector<Book*>& User::getBorrowedBooks() { return borrowedBooks; }
