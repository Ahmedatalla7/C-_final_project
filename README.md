# Student Course Management System

A console-based C++ application that allows users to manage students and their enrolled courses. Built using Object-Oriented Programming (OOP) principles and the C++ Standard Template Library (STL).

---

## Table of Contents

- [Description](#description)
- [Features](#features)
- [Requirements](#requirements)
- [Installation and Setup](#installation-and-setup)
- [How to Compile](#how-to-compile)
- [How to Run](#how-to-run)
- [Usage](#usage)
- [File Structure](#file-structure)
- [Authors](#authors)

---

## Description

This project is a Student Course Management System developed as part of an Object-Oriented Programming course. The program runs in the terminal and provides a numbered menu that lets the user add students, remove them, search by ID, enroll them in courses, view enrolled courses, sort by GPA, and display all students.

The project uses:
- Class inheritance (`Person` base class, `Student` derived class)
- STL containers: `std::map`, `std::set`, `std::vector`
- STL algorithm: `std::sort()`
- Input validation with error recovery

---

## Features

- Add a student with a unique ID, name, and GPA
- Remove a student by ID
- Search for a student by ID
- Display all students in the system
- Enroll a student in a course (no duplicates allowed)
- Show all courses a student is enrolled in
- Sort and display students ranked by GPA (highest to lowest)
- Handles invalid input without crashing

---

## Requirements

| Requirement        | Details                              |
|--------------------|--------------------------------------|
| Operating System   | Windows, Linux, or macOS             |
| Compiler           | g++ (GCC 7.0 or later recommended)   |
| C++ Standard       | C++11 or later                       |
| Build Tool         | Command line / terminal (no IDE required) |

To check if g++ is installed, open a terminal and type:

```
g++ --version
```

If it is not installed:
- **Linux (Ubuntu/Debian):** `sudo apt install g++`
- **macOS:** Install Xcode Command Line Tools: `xcode-select --install`
- **Windows:** Install [MinGW-w64](https://www.mingw-w64.org/) and add it to your system PATH.

---

## Installation and Setup

1. Download or clone the project folder.
2. Make sure all five source files are in the same folder:
   - `main.cpp`
   - `person.h`
   - `person.cpp`
   - `student.h`
   - `student.cpp`
3. Open a terminal and navigate to that folder.

---

## How to Compile

Run the following command in the terminal from inside the project folder:

```
g++ main.cpp person.cpp student.cpp -o program
```

If the command runs without any error messages, the program compiled successfully.

On Windows the output will be `program.exe`. On Linux and macOS it will be `program`.

---

## How to Run

**On Linux / macOS:**
```
./program
```

**On Windows:**
```
program.exe
```

---

## Usage

After running the program you will see this menu:

```
--- Student Course Management System ---
1. Add Student
2. Remove Student
3. Search Student
4. Display All Students
5. Enroll Student in Course
6. Show Student Courses
7. Sort Students by GPA
8. Exit
Choice:
```

Type the number of the action you want and press Enter. The program will ask for any additional information it needs (such as a student ID or name) and then show the result.

**Example — Adding a student:**
```
Choice: 1
Enter Student ID: 1001
Enter Name: Ali Hassan
Enter GPA (0.0 to 4.0): 3.5
Student added successfully.
```

**Example — Enrolling in a course:**
```
Choice: 5
Enter Student ID: 1001
Enter Course Name: Math 101
Enrolled in course successfully.
```

**Notes:**
- Student IDs must be unique integers.
- GPA must be a number between 0.0 and 4.0.
- A student cannot be enrolled in the same course twice.
- If you type letters where a number is expected, the program will ask again.
- All data is stored in memory only. It will be lost when the program is closed.

---

## File Structure

```
project/
│
├── main.cpp        # Menu loop and all menu action functions
├── person.h        # Person base class declaration
├── person.cpp      # Person class implementation
├── student.h       # Student derived class declaration
├── student.cpp     # Student class implementation
└── README.md       # This file
```

---

## Authors

- **Name:** [Your Full Name]
- **Student ID:** [Your ID]
- **Course:** Object-Oriented Programming — [Course Code]
- **University:** [Your University]
- **Instructor:** [Instructor Name]
