#ifndef STUDENT_H
#define STUDENT_H

#include "User.h"

class Student : public User {
private:
    string studentID;

public:
    Student();
    Student(string name, string email, string studentID);
    void displayInfo() override;
    string getUserID() const override;
};

#endif
