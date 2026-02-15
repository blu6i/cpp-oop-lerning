#include "share_info.h"

ShareInfo::ShareInfo(Person* teacher) {
    this->teacher = teacher;
}

Person* ShareInfo::getTeacher() const {
    return this->teacher;
}

const vector<Person*>& ShareInfo::getStudents() const {
    return this->students;
}

void ShareInfo::addStudent(Person* student) {
    // Проверка на дубликат
    for (auto* iter : this->students) {
        if (iter == student) {
            return;
        }
    }
    this->students.push_back(student);
}

void ShareInfo::removeStudent(Person* student) {
    for (auto it = this->students.begin(); it != this->students.end(); ) {
        if (*it == student) {
            it = this->students.erase(it);
        } else {
            ++it;
        }
    }
}

string ShareInfo::getTeacherInfo() const {
    return this->teacher->getInfo();
}

string ShareInfo::getStudentsInfo() const {
    string info = "";
    if (this->students.empty()) {
        info += "Список студентов пуст.\n";
    } else {
        info += "Количество студентов: " + to_string(this->students.size()) + "\n\n";
        for (size_t i = 0; i < this->students.size(); ++i) {
            info += "--- Студент " + to_string(i + 1) + " ---\n";
            info += this->students[i]->getInfo();
            info += "\n";
        }
    }
    return info;
}
