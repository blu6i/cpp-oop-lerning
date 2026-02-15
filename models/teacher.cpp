#include "teacher.h"

Teacher::Teacher(const string lastName, const string firstName, const string middleName, const string universityName, const string departament, const vector<string> subjects) :
Person(lastName, firstName, middleName, universityName) {
    this->departament = departament;
    this->subjects = subjects;
}

Teacher::Teacher(const string lastName, const string firstName, const string universityName, const string departament, const vector<string> subjects) :
Person(lastName, firstName, universityName) {
    this->departament = departament;
    this->subjects = subjects;
}

Teacher::Teacher(const string lastName, const string firstName, const string middleName, const string universityName, const string departament) :
Person(lastName, firstName, middleName, universityName) {
    this->departament = departament;
}

Teacher::Teacher(const string lastName, const string firstName, const string universityName, const string departament) :
Person(lastName, firstName, universityName) {
    this->departament = departament;
}

string Teacher::getDepartament() const {
    return this->departament;
}

string Teacher::getSubjectsString() const {
    string disciplines = "";
    for (auto iter(this->subjects.cbegin()); iter != this->subjects.cend(); ++iter) {
        disciplines += "- "+ *iter + "\n";
    }
    return disciplines;
}

const vector<string>& Teacher::getSubjectsVector() const {
    return this->subjects;
}

string Teacher::getInfo() const {
    string info = Person::getInfo();
    info += "Кафедра: " + this->getDepartament() + "\n";
    if (!this->getSubjectsVector().empty()) {
        info += "Дисциплины:\n" + this->getSubjectsString();
    }
    return info;
}

string Teacher::getRole() const {
    return "преподаватель";
}

void Teacher::addSubject(const string subjectName) {
    if (!this->checkSubject(subjectName)) {
        this->subjects.push_back(subjectName);
    }
}

void Teacher::removeSubject(const string disciplineName) {
    for (auto it = this->subjects.begin(); it != this->subjects.end(); ) {
        if (*it == disciplineName) {
            it = this->subjects.erase(it);
        } else {
            ++it;
        }
    }
}

void Teacher::setDepartament(const string departament) {
    this->departament = departament;
}

bool Teacher::checkSubject(const string subjectName) const {
    for (auto iter(this->subjects.cbegin()); iter != this->subjects.cend(); ++iter) {
        if (*iter == subjectName) {
            return true;
        }
    }
    return false;
}