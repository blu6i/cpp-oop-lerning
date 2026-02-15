#ifndef TEACHER_H
#define TEACHER_H

using namespace std;
#include "person.h"
#include <vector>

class Teacher : public Person {
    private:
        string departament;
        vector<string> subjects;
    
    public:
        Teacher(const string lastName, const string firstName, const string middleName, const string universityName, const string departament, const vector<string> subjects);
        Teacher(const string lastName, const string firstName, const string universityName, const string departament, const vector<string> subjects);
        Teacher(const string lastName, const string firstName, const string middleName, const string universityName, const string departament);
        Teacher(const string lastName, const string firstName, const string universityName, const string departament);

        string getDepartament() const;
        string getSubjectsString() const;
        const vector<string>& getSubjectsVector() const;

        string getInfo() const override;
        string getRole() const override;

        void addSubject(const string subjectName);
        void removeSubject(const string subjectName);
        void setDepartament(const string departamentName);

        bool checkSubject(const string subjectName) const; 
};

#endif