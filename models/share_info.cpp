#include "share_info.h"
#include "student.h"
#include "teacher.h"

ShareInfo::ShareInfo(Person* teacher) {
    this->teacher = teacher;
}

ShareInfo::ShareInfo(Person* teacher, vector<Person*> students) {
    this->teacher = teacher;
    this->students = students;
}

Person* ShareInfo::getTeacher() const {
    return this->teacher;
}

const vector<Person*>& ShareInfo::getStudents() const {
    return this->students;
}

void ShareInfo::addStudent(Person* student) {
    // Проверка, что объект - студент
    Student* st_ptr_1 = dynamic_cast<Student*>(student);
    if (!st_ptr_1) {
        return;
    }
    // Проверка на дубликат
    for (auto* iter : this->students) {
        if (iter == student) {
            return;
        }
    }
    // Проверка, на одинаковые группы
    if (!this->students.empty()) {
        Student* st_ptr_2 = dynamic_cast<Student*>(students[0]);
        if (!(st_ptr_1->getGroup() == st_ptr_2->getGroup())) {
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

const string ShareInfo::getTeacherInfo() const {
    return this->teacher->getInfo();
}

const string ShareInfo::getStudentsInfo() const {
    string info = "";
    if (this->students.empty()) {
        info += "Список студентов пуст.\n";
    } 
    else {
        info += "Количество студентов: " + to_string(this->students.size()) + "\n\n";
        for (size_t i = 0; i < this->students.size(); ++i) {
            info += "- Студент " + to_string(i + 1) + " -\n";
            info += this->students[i]->getInfo();
            info += "\n";
        }
    }
    return info;
}
