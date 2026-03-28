#include "person.h"

Person::Person() {
    name = "";
}

Person::Person(string n) {
    name = n;
}

string Person::getName() {
    return name;
}

void Person::setName(string n) {
    name = n;
}

Person::~Person() {
}
