#include "Library.h"
#include <iostream>
using namespace std;

Library* Library::instance = nullptr;

Library* Library::getInstance() {
    if (!instance) instance = new Library();
    return instance;
}

void Library::addBook(Book* book) {
    books.push_back(book);
    cout << "Book added: " << book->getTitle() << endl;
}

void Library::removeBook(const string& isbn) {
    for (auto it = books.begin(); it != books.end(); ++it) {
        if ((*it)->getISBN() == isbn) {
            delete *it;
            books.erase(it);
            cout << "Book removed." << endl;
            return;
        }
    }
    cout << "The Book you are looking for is not found.\n";
}

void Library::displayAllBooks() const {
    for (Book* b : books) b->displayBook();
}

void Library::addUser(User* user) {
    users.push_back(user);
}

void Library::removeUser(const string& userID) {
    for (auto it = users.begin(); it != users.end(); ++it) {
        if ((*it)->getUserID() == userID) {
            delete *it;
            users.erase(it);
            cout << "User removed.\n";
            return;
        }
    }
    cout << "The User is not found.\n";
}

void Library::displayAllUsers() const {
    for (User* u : users) u->displayInfo();
}

vector<Book*>& Library::getBooks() { return books; }
vector<User*>& Library::getUsers() { return users; }

User* Library::findUser(const string& userID) {
    for (User* u : users) {
        if (u->getUserID() == userID) return u;
    }
    return nullptr;
}

Book* Library::findBook(const string& isbn) {
    for (Book* b : books) {
        if (b->getISBN() == isbn) return b;
    }
    return nullptr;
}

void Library::borrowBook(const string& userID, const string& isbn) {
    User* user = findUser(userID);
    Book* book = findBook(isbn);

    if (!user) {
        cout << "User not found.\n";
        return;
    }
    if (!book || book->getIsBorrowed()) {
        cout << "Book not available.\n";
        return;
    }

    user->getBorrowedBooks().push_back(book);
    user->setBorrowedCount(user->getBorrowedCount() + 1);
    book->setIsBorrowed(true);
    book->setBorrowDate(std::time(nullptr));
    cout << "Book borrowed successfully.\n";
}

void Library::returnBook(const string& userID, const string& isbn) {
    User* user = findUser(userID);
    Book* book = findBook(isbn);

    if (!user || !book) {
        cout << "Invalid user or book.\n";
        return;
    }

    auto& borrowed = user->getBorrowedBooks();
    for (auto it = borrowed.begin(); it != borrowed.end(); ++it) {
        if ((*it)->getISBN() == isbn) {
        time_t now = std::time(nullptr);
        double lateDays = difftime(now, book->getBorrowDate()) / (60 * 60 * 24);
        const int allowedDays = 14;
        const double lateFeePerDay = 1.0;

        if (lateDays > allowedDays) {
            double fee = (lateDays - allowedDays) * lateFeePerDay;
            cout << "Book is returned late. Late fee: $" << fee << "\n";
            } 
            else {
                cout << "Book returned on time.\n";
        }
        borrowed.erase(it);
        user->setBorrowedCount(user->getBorrowedCount() - 1);
        book->setIsBorrowed(false);
        cout << "Book returned successfully.\n";
        return;
    }
}

    cout << "This user did not borrow this book.\n";
}
