#include "Teacher.h"
#include <iostream>
using namespace std;

Teacher::Teacher() : User("", ""), department("") {}
Teacher::Teacher(string name, string email, string department) : User(name, email), department(department) {}

void Teacher::displayInfo() {
    cout << "Teacher's Name: " << getName() << ", Email Address: " << getEmail() << ", Department: " << department << endl;
    User::displayInfo();
}

string Teacher::getUserID() const { return department; }