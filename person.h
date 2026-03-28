#ifndef PERSON_H
#define PERSON_H

#include <string>
using namespace std;

class Person {
protected:
    string name;

public:
    Person();
    Person(string n);
    string getName();
    void setName(string n);
    virtual ~Person();
};

#endif
