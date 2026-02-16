#include "Library.h"
#include "Student.h"
#include "Teacher.h"
#include <iostream>
using namespace std;

void displayMenu() {
    cout << "\n--- LIBRARY SYSTEM MENU ---\n";
    cout << "1. Add User\n2. Add Book\n3. Display Users\n4. Display Books\n5. Borrow Book\n6. Return Book\n7. Exit\n";
}

int main() {
    Library* lib = Library::getInstance();
    int choice;
    string name, email, id, type, title, author, isbn;

    while (true) {
        displayMenu();
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
             case 1:
                cout << "User type (student/teacher): ";
                cin >> type;
                cout << "Name: "; cin >> name;
                cout << "Email: "; cin >> email;
                cout << (type == "student" ? "Student ID: " : "Department: "); cin >> id;
                if (type == "student")
                    lib->addUser(new Student(name, email, id));
                else
                    lib->addUser(new Teacher(name, email, id));
                break;
            case 2:
                cout << "Book title: "; cin >> title;
                cout << "Author: "; cin >> author;
                cout << "ISBN: "; cin >> isbn;
                lib->addBook(new Book(title, author, isbn));
                break;
            case 3:
                lib->displayAllUsers();
                break;
            case 4:
                lib->displayAllBooks();
                break;
            case 5:
                cout << "User ID: "; cin >> id;
                cout << "Book ISBN: "; cin >> isbn;
                lib->borrowBook(id, isbn);
                break;
            case 6:
                cout << "User ID: "; cin >> id;
                cout << "Book ISBN: "; cin >> isbn;
                lib->returnBook(id, isbn);
                break;
            case 7:
                cout << "Goodbye See You Next Time!\n";
                return 0;
            default:
                cout << "Invalid choice.\n";
        }
    }
}
