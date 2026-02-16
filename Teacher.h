#ifndef TEACHER_H
#define TEACHER_H

#include "User.h"

class Teacher : public User {
private:
    string department;

public:
    Teacher();
    Teacher(string name, string email, string department);
    void displayInfo() override;
    string getUserID() const override;
};

#endif
