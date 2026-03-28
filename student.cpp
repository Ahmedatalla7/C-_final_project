#include "student.h"

Student::Student() {
    id = 0;
    gpa = 0.0;
}

Student::Student(int studentId, string studentName, double studentGpa)
    : Person(studentName) {
    id = studentId;
    gpa = studentGpa;
}

int Student::getId() {
    return id;
}

double Student::getGpa() {
    return gpa;
}

set<string> Student::getCourses() {
    return courses;
}

bool Student::enrollCourse(string course) {
    pair<set<string>::iterator, bool> result = courses.insert(course);
    return result.second;
}

void Student::display() {
    cout << "ID   : " << id << endl;
    cout << "Name : " << name << endl;
    cout << "GPA  : " << gpa << endl;
}
