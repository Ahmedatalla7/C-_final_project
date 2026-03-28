#ifndef STUDENT_H
#define STUDENT_H

#include "person.h"
#include <set>
#include <iostream>
using namespace std;

class Student : public Person {
private:
    int id;
    double gpa;
    set<string> courses;

public:
    Student();
    Student(int studentId, string studentName, double studentGpa);

    int getId();
    double getGpa();
    set<string> getCourses();

    bool enrollCourse(string course);
    void display();
};

#endif
