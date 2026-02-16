#include "Student.h"
#include <iostream>
using namespace std;

Student::Student() : User("", ""), studentID("") {}
Student::Student(string name, string email, string studentID) : User(name, email), studentID(studentID) {}

void Student::displayInfo() {
    cout << "Student Name: " << getName() << ", Email: " << getEmail() << ", Student ID: " << studentID << endl;
    User::displayInfo();
}

string Student::getUserID() const { return studentID; }
