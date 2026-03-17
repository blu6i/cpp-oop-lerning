#pragma once
using namespace std;
#include <string>

class Person {
    private:
        string lastName;
        string firstName;
        string middleName;
        string universityName;
    
    public:
        Person(const string lastName, const string firstName, const string middleName, const string universityName);
        Person(const string lastName, const string firstName, const string universityName);

        string getFullname() const;
        string getShortname() const;

        string getLastName() const;
        string getFirstName() const;
        string getMiddleName() const;
        string getUniversityName() const;

        virtual string getInfo() const;
        virtual string getRole() const;

        void setLastname(const string lastName);
        void setFirstName(const string firstName);
        void setMiddleName(const string middleName);
        void setUniversityName(const string universityName);

        virtual ~Person() = default;

    };