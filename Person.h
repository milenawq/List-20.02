//
// Created by Milena on 24.02.2026.
//

#ifndef LIST_NODA_20_02_PERSON_H
#define LIST_NODA_20_02_PERSON_H

#include <iostream>
using namespace std;

class Person {
private:
    int age;
    char* mf;
    char* name;
    char* lastName;
    char* phone;
    static int count;

public:

    Person();
    Person(int ag, const char* m_f, const char* nm, const char* fn, const char* phn);

    Person(const Person& p);
    Person& operator= (const Person& p);

    ~Person();/////деструктор

    void Output()const;
    int GetAge() const;
    void SetAge(int ag);

    void SetName(const char* nm);
    const char* GetName() const;
    void SetLastName(const char* fn);
    const char* GetLastName() const;
    void SetPhone(const char* phn);
    const char* GetPhone() const;

    static int GetCount();
};


#endif //LIST_NODA_20_02_PERSON_H