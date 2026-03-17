#pragma once

using namespace std;
#include <string>
#include "person.h"
#include <vector>

class Student : public Person {
    private:
        string group;
        vector<string> disciplines;
    
    public:
        Student(const string lastName, const string firstName, const string middleName, const string universityName, const string group, const vector<string> disciplines);
        Student(const string lastName, const string firstName, const string universityName, const string group, const vector<string> disciplines);
        Student(const string lastName, const string firstName, const string middleName, const string universityName, const string group);
        Student(const string lastName, const string firstName, const string universityName, const string group);

        string getGroup() const;
        string getDisciplinesString() const;
        vector<string> getDisciplinesVector() const;

        string getInfo() const override;
        string getRole() const override;

        void addDescipline(const string disciplineName);
        void removeDisciplines(const string disciplineName);
        void setGroup(const string groupName);

        bool checkDescipline(const string desciplineName) const; 
    };