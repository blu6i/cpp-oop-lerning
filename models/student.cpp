#include "student.h"

Student::Student(const string lastName, const string firstName, const string middleName, const string universityName, const string group, const vector<string> disciplines) :
Person(lastName, firstName, middleName, universityName),
group(group), disciplines(disciplines) {}

Student::Student(const string lastName, const string firstName, const string universityName, const string group, const vector<string> disciplines) :
Person(lastName, firstName, universityName), 
group(group), disciplines(disciplines) {}

Student::Student(const string lastName, const string firstName, const string middleName, const string universityName, const string group) :
Person(lastName, firstName, middleName, universityName), 
group(group) {}

Student::Student(const string lastName, const string firstName, const string universityName, const string group) :
Person(lastName, firstName, universityName),
group(group) {}

string Student::getGroup() const {
    return this->group;
}

string Student::getDiciplinesString() const {
    string disciplines = "";
    for (auto iter(this->disciplines.cbegin()); iter != this->disciplines.cend(); ++iter) {
        disciplines += "- "+ *iter + "\n";
    }
    return disciplines;
}

vector<String> Student::getDiciplinesVector() const {
    return this->disciplines;
}

string Student::getInfo() const {
    string info = Person::getInfo();
    info += "Группа " + this->getGroup() + "\n";
    if (!this->disciplines.empty()) {
        info += "Дисциплины:\n" + this->getDeiciplinesString();
    }
    return info;
}

string Student::getRole() const {
    return "студент";
}

void Student::addDescipline(const string disciplineName) {
    if (!this->checkDescipline(disciplineName)) {
        this->disciplines.push_back(disciplineName);
    }
}

void Student::removeDisciplines(const string disciplineName) {
    for (auto it = disciplines.begin(); it != disciplines.end(); ) {
        if (*it == disciplineName) {
            it = disciplines.erase(it);
        } else {
            ++it;
        }
    }
}

void Student::setGroup(const string group) {
    this->group = group;
}

bool Student::checkDescipline(const string disciplineName) const {
    for (auto iter(this->disciplines.cbegin()); iter != this->disciplines.cend(); ++iter) {
        if (*iter == disciplineName) {
            return true;
        }
    }
    return false;
}