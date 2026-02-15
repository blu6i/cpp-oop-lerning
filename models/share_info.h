#pragma once

using namespace std;
#include <string>
#include <vector>
#include "person.h"

class ShareInfo {
    private:
        Person* teacher;
        vector<Person*> students;
    
    public:
        ShareInfo(Person* teacher);
        
        Person* getTeacher() const;
        const vector<Person*>& getStudents() const;
        
        void addStudent(Person* student);
        void removeStudent(Person* student);
        
        string getTeacherInfo() const;
        string getStudentsInfo() const;
        
        virtual ~ShareInfo() = default;
};
