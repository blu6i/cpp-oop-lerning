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

    cout << "1. Создание объектов через переменные родительского типа (Наследование + Полиморфизм)\n\n";
    // Создание преподавателей
    Person* teacher1 = new Teacher(
        "Иванов", "Иван", "Иванович", "МГУ", "Информатика",
        vector<string>{"C++", "Алгоритмы"}
    );
    Person* teacher2 = new Teacher(
        "Петров", "Петр", "МГУ", "Математика",
        vector<string>{"Линейная алгебра", "Анализ"}
    );

    // Создание студентов
    Person* student1 = new Student(
        "Смирнов", "Сергей", "Сергеевич", "МГУ", "ПМ-1",
        vector<string>{"C++", "Базы данных"}
    );
    Person* student2 = new Student(
        "Сидоров", "Сидор", "МГУ", "ПМ-2"
    );
    Person* student3 = new Student(
        "Кузнецов", "Кузьма", "Кузьмич", "МГУ", "ПМ-1"
    );

    cout << "Создано 2 преподавателя и 3 студента.\n";
    printLine();

    cout << "2. Полиморфизм\n\n";
    vector<Person*> people = {teacher1, teacher2, student1, student2, student3};

    cout << "Информация о всех людях (вызов getInfo() через Person*):\n\n";
    for (size_t i = 0; i < people.size(); ++i) {
        cout << "--- Объект " << (i + 1) << " ---\n";
        cout << people[i]->getInfo();
        cout << "\n";
    }

    printLine();

    cout << "3. Инкапсуляция\n\n";

    cout << "Добавление дисциплин студенту (только через методы):\n";
    Student* st1_ptr = dynamic_cast<Student*>(student1);
    if (st1_ptr) {
        st1_ptr->addDescipline("Дискретная математика");
        st1_ptr->addDescipline("Структуры данных");
        cout << "В студента " << student1->getFullname() << " добавлены новые дисциплины.\n";
    }

    cout << "\nДобавление предметов преподавателю:\n";
    Teacher* t1_ptr = dynamic_cast<Teacher*>(teacher1);
    if (t1_ptr) {
        t1_ptr->addSubject("Системное программирование");
        cout << "К преподавателю " << teacher1->getFullname() << " добавлен новый предмет.\n";
    }

    cout << "\nОбновленная информация:\n";
    cout << student1->getInfo();
    cout << "\n";
    cout << teacher1->getInfo();

    printLine();

    cout << "4. Связь через 3 класс\n\n";

    // Создание связей: Иванов преподает группе ПМ-1
    ShareInfo* courseInfo = new ShareInfo(teacher1);

    cout << "Назначение студентов преподавателю Иванову:\n";
    courseInfo->addStudent(student1);
    courseInfo->addStudent(student3);
    cout << "Назначены студенты: " << student1->getFullname() 
         << " и " << student3->getFullname() << "\n\n";

    cout << "Информация о преподавателе и его студентах:\n";
    cout << courseInfo->getTeacherInfo();
    cout << "\nСписок студентов:\n";
    cout << courseInfo->getStudentsInfo();

    printLine();

    cout << "5. Удаление из связи\n\n";

    cout << "Удаление студента " << student1->getFullname() << " из курса:\n";
    courseInfo->removeStudent(student1);

    cout << "Обновленный список студентов:\n";
    cout << courseInfo->getStudentsInfo();

    printLine();

    delete teacher1;
    delete teacher2;
    delete student1;
    delete student2;
    delete student3;
    delete courseInfo;

    return 0;
}
