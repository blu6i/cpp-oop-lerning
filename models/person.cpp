#include "person.h"
using namespace std;

Person::Person(const string lastName, const string firstName, const string middleName, const string universityName) :
lastName(lastName), firstName(firstName), middleName(middleName), universityName(universityName) {}

Person::Person(const string lastName, const string firstName, const string universityName) :
lastName(lastName), firstName(firstName), universityName(universityName) {}

string Person::getFullname() const {
    return this->lastName + " " + this->firstName + " " + this->middleName;
}

string Person::getShortname() const {
    string shortName = lastName;
    shortName += " ";
    shortName += firstName[0];
    shortName += ".";

    if (!middleName.empty()) {
        shortName += " ";
        shortName += middleName[0];
        shortName += ".";
    }

    return shortName;
}


string Person::getLastName() const {
    return this->lastName;
}

string Person::getFirstName() const {
    return this->firstName;
}

string Person::getMiddleName() const {
    return this->middleName;
}

string Person::getUniversityName() const {
    return this->universityName;
}

string Person::getInfo() const {
    string info;

    info += "Фамилия: " + this->getLastName() + "\n";
    info += "Имя: " + this->getFirstName() + "\n";

    if (!middleName.empty()) {
        info += "Отчество: " + this->getMiddleName() + "\n";
    }

    info += "Университет: " + this->getUniversityName() + "\n";
    info += "Роль: " + this->getRole() + "\n";

    return info;
}

string Person::getRole() const {
    return "person";
}

void Person::setLastname(const string lastName) {
    this->lastName = lastName;
}

void Person::setFirstName(const string firstName) {
    this->firstName = firstName;
}
void Person::setMiddleName(const string middleName) {
    this->middleName = middleName;
}
void Person::setUniversityName(const string universityName) {
    this->universityName = universityName;
}