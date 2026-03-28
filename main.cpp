#include <iostream>
#include <vector>
#include <map>
#include <set>
#include <algorithm>
#include <limits>
#include "student.h"
using namespace std;

// ── input helpers ─────────────────────────────────────────────────────────────

int readInt(string prompt) {
    int value;
    cout << prompt;
    while (!(cin >> value)) {
        cout << "Invalid input. Try again: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << prompt;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return value;
}

double readGpa() {
    double g;
    cout << "Enter GPA (0.0 to 4.0): ";
    while (!(cin >> g) || g < 0.0 || g > 4.0) {
        cout << "GPA must be between 0.0 and 4.0. Try again: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return g;
}

// ── menu functions ────────────────────────────────────────────────────────────

void addStudent(map<int, Student> &db) {
    int id = readInt("Enter Student ID: ");

    if (db.count(id) > 0) {
        cout << "A student with this ID already exists." << endl;
        return;
    }

    cout << "Enter Name: ";
    string name;
    getline(cin, name);

    double gpa = readGpa();

    db[id] = Student(id, name, gpa);
    cout << "Student added successfully." << endl;
}

void removeStudent(map<int, Student> &db) {
    int id = readInt("Enter Student ID to remove: ");

    if (db.find(id) == db.end()) {
        cout << "No student found with this ID." << endl;
        return;
    }

    db.erase(id);
    cout << "Student removed successfully." << endl;
}

void searchStudent(map<int, Student> &db) {
    int id = readInt("Enter Student ID to search: ");

    map<int, Student>::iterator it = db.find(id);
    if (it == db.end()) {
        cout << "No student found with this ID." << endl;
        return;
    }

    cout << "\nStudent found:" << endl;
    it->second.display();
}

void displayAll(map<int, Student> &db) {
    if (db.empty()) {
        cout << "No students in the system." << endl;
        return;
    }

    cout << "\nAll Students:" << endl;
    cout << "-------------" << endl;

    for (map<int, Student>::iterator it = db.begin(); it != db.end(); it++) {
        it->second.display();
        cout << "-------------" << endl;
    }
}

void enrollInCourse(map<int, Student> &db) {
    int id = readInt("Enter Student ID: ");

    map<int, Student>::iterator it = db.find(id);
    if (it == db.end()) {
        cout << "No student found with this ID." << endl;
        return;
    }

    cout << "Enter Course Name: ";
    string course;
    getline(cin, course);

    bool added = it->second.enrollCourse(course);
    if (added)
        cout << "Enrolled in course successfully." << endl;
    else
        cout << "Student is already enrolled in this course." << endl;
}

void showCourses(map<int, Student> &db) {
    int id = readInt("Enter Student ID: ");

    map<int, Student>::iterator it = db.find(id);
    if (it == db.end()) {
        cout << "No student found with this ID." << endl;
        return;
    }

    set<string> courses = it->second.getCourses();
    if (courses.empty()) {
        cout << "This student has no enrolled courses." << endl;
        return;
    }

    cout << "\nCourses for " << it->second.getName() << ":" << endl;
    int num = 1;
    for (set<string>::iterator ci = courses.begin(); ci != courses.end(); ci++) {
        cout << num << ". " << *ci << endl;
        num++;
    }
}

bool compareByGpa(Student *a, Student *b) {
    return a->getGpa() > b->getGpa();
}

void sortByGpa(map<int, Student> &db) {
    if (db.empty()) {
        cout << "No students to sort." << endl;
        return;
    }

    vector<Student*> list;
    for (map<int, Student>::iterator it = db.begin(); it != db.end(); it++) {
        list.push_back(&it->second);
    }

    sort(list.begin(), list.end(), compareByGpa);

    cout << "\nStudents sorted by GPA (highest to lowest):" << endl;
    cout << "---------------------------------------------" << endl;
    for (int i = 0; i < (int)list.size(); i++) {
        cout << "Rank " << i + 1 << ":" << endl;
        list[i]->display();
        cout << "---------------------------------------------" << endl;
    }
}

// ── entry point ───────────────────────────────────────────────────────────────

int main() {
    map<int, Student> db;
    int choice;

    do {
        cout << "\n--- Student Course Management System ---" << endl;
        cout << "1. Add Student" << endl;
        cout << "2. Remove Student" << endl;
        cout << "3. Search Student" << endl;
        cout << "4. Display All Students" << endl;
        cout << "5. Enroll Student in Course" << endl;
        cout << "6. Show Student Courses" << endl;
        cout << "7. Sort Students by GPA" << endl;
        cout << "8. Exit" << endl;
        cout << "Choice: ";

        if (!(cin >> choice)) {
            cout << "Please enter a number between 1 and 8." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            choice = 0;
            continue;
        }
        cin.ignore(1000, '\n');

        switch (choice) {
            case 1: addStudent(db);     break;
            case 2: removeStudent(db);  break;
            case 3: searchStudent(db);  break;
            case 4: displayAll(db);     break;
            case 5: enrollInCourse(db); break;
            case 6: showCourses(db);    break;
            case 7: sortByGpa(db);      break;
            case 8: cout << "Goodbye!" << endl; break;
            default: cout << "Please enter a number between 1 and 8." << endl;
        }

    } while (choice != 8);

    return 0;
}
