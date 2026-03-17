#include <windows.h>
#include <iostream>
#include <vector>
#include "models/person.h"
#include "models/student.h"
#include "models/teacher.h"
#include "models/share_info.h"

using namespace std;

void printLine() {
    cout << "\n" << string(60, '-') << "\n\n";
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    vector<Person*> persons;

    persons.push_back(new Student("Ivano", "Ivan", "Ivanovich", "VyatSU", "PM-1",
    vector<string> {"C++", "Database"}));
    persons.push_back(new Student("Petrov", "Petr", "VyatSU", "PM-1",
    vector<string> {"C++", "Program"}));
    persons.push_back(new Student("Lenov", "Lena", "Leon", "VyatSU", "OM-5"));
    persons.push_back(new Student("Lenover", "Lenar", "VyatSU", "PM-5"));

    persons.push_back(new Teacher("Ivano", "Ivan", "Ivanovich", "VyatSU", "EVM",
    vector<string> {"C++", "Database"}));
    persons.push_back(new Teacher("Petrov", "Petr", "VyatSU", "KFU",
    vector<string> {"C++", "Program"}));
    persons.push_back(new Teacher("Lenov", "Lena", "Leon", "VyatSU", "EVM"));
    persons.push_back(new Teacher("Lenover", "Lenar", "VyatSU", "KFU"));

    // for (auto* p : persons) {
    //     printLine();
    //     cout << p->getInfo() << "\n";
    // }

    cout << persons[0]->getInfo() << "\n+";
    dynamic_cast<Student*>(persons[0])->addDescipline("IZO");
    cout << persons[0]->getInfo();



    // cout << "1. Создание объектов родительского типа\n\n";

    // // Создание преподавателей
    // Person* teacher1 = new Teacher(
    //     "Ivanov", "Ivan", "Ivanovich", "VyatSU", "EVM",
    //     vector<string>{"C++", "Algos"}
    // );
    // Person* teacher2 = new Teacher(
    //     "Petrov", "Petr", "VyatSU", "ETF",
    //     vector<string>{"Algebra", "Analize"}
    // );

    // // Создание студентов
    // Person* student1 = new Student(
    //     "Sergeev", "Sergei", "Sergeevich", "Vyatsu", "PM-1",
    //     vector<string>{"C++", "Database"}
    // );
    // Person* student2 = new Student(
    //     "Sidorov", "Sidor", "VyatSU", "PM-2"
    // );
    // Person* student3 = new Student(
    //     "Kuzmin", "Kuzma", "Kuzmich", "VyatSU", "PM-1"
    // );

    // cout << "Создано 2 преподавателя и 3 студента.\n";
    // printLine();

    // cout << "2. Полиморфизм\n\n";
    // vector<Person*> people = {teacher1, teacher2, student1, student2, student3};

    // cout << "Информация о всех людях:\n\n";
    // for (size_t i = 0; i < people.size(); ++i) {
    //     cout << "--- Объект " << (i + 1) << " ---\n";
    //     cout << people[i]->getShortname();
    //     cout << "\n";
    // }

    // printLine();

    // cout << "3. Инкапсуляция\n\n";

    // cout << "Добавление дисциплин студенту:\n";
    // Student* st3_ptr = dynamic_cast<Student*>(student3);
    // if (st3_ptr) {
    //     st3_ptr->addDescipline("Distr. mathematics");
    //     st3_ptr->addDescipline("Database");
    //     cout << "Студенту " << student3->getFullname() << " добавлены новые дисциплины.\n";
    // }

    // cout << "\nДобавление предметов преподавателю:\n";
    // Teacher* t1_ptr = dynamic_cast<Teacher*>(teacher1);
    // if (t1_ptr) {
    //     t1_ptr->addSubject("Programming");
    //     cout << "Преподавателю " << teacher1->getFullname() << " добавлен новый предмет.\n";
    // }

    // cout << "\nОбновленная информация:\n";
    // cout << student3->getInfo();
    // cout << "\n";
    // cout << teacher1->getInfo();

    // printLine();

    // cout << "4. Связь через 3 класс\n\n";

    // // Создание связей: преподаватель Иванов куратор группы ПМ-1
    // ShareInfo* courseInfo = new ShareInfo(teacher1);

    // cout << "Назначение студентов преподавателю Иванову:\n";
    // courseInfo->addStudent(student1);
    // courseInfo->addStudent(student3);
    // cout << "Назначены студенты: " << student1->getFullname() << " и " << student3->getFullname() << "\n\n";

    // cout << "Информация о преподавателе и его студентах:\n";
    // cout << courseInfo->getTeacherInfo();
    // cout << "\nСписок студентов:\n";
    // cout << courseInfo->getStudentsInfo();

    // printLine();

    // cout << "5. Удаление из связи\n\n";

    // cout << "Удаление студента " << student1->getFullname() << " из курса:\n";
    // courseInfo->removeStudent(student1);

    // cout << "Обновленный список студентов:\n";
    // cout << courseInfo->getStudentsInfo();

    // printLine();

    // delete teacher1;
    // delete teacher2;
    // delete student1;
    // delete student2;
    // delete student3;
    // delete courseInfo;

    for (auto* p : persons) {
        delete p;
    }
    persons.clear();

    return 0;
}
