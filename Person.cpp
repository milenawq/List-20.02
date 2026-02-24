//
// Created by Milena on 24.02.2026.
//

#include "Person.h"

int Person::count = 0;

Person::Person()
{

    count++;

    cout << "Default constructor" << endl;
    age = 0;
    mf = new char[8] { "Unknown" };////// динамічно виділили пам_ять
    name = new char[8] { "Unknown" };
    lastName = new char[8] { "Unknown" };////// динамічно виділили пам_ять
    phone = new char[8] { "Unknown" };
}




Person::Person(int ag, const char* m_f, const char* nm, const char* fn, const char* phn)
{
    count++;

    cout << "Param constructor" << endl;
    age = ag;

    int size = strlen(m_f) + 1;////робота зі строками  тут вызначаемо розмір строки m_f що зайде  mail -4
    mf = new char[size];////виділяемо в кучі пям_ть під потрібний розмір
    strcpy(mf, m_f);/////робимо копію з m_f що зайде в наше поле mf

    size = strlen(nm) + 1;
    name = new char[size];
    strcpy(name, nm);


    size = strlen(fn) + 1;
    lastName = new char[size];
    strcpy(lastName, fn);

    size = strlen(phn) + 1;
    phone = new char[size];
    strcpy(phone, phn);

}

Person::Person(const Person &p) {
    count++;

    age = p.age;

    mf = new char[strlen(p.mf) + 1];
    strcpy(mf, p.mf);

    name = new char[strlen(p.name) + 1];
    strcpy(name, p.name);

    lastName = new char[strlen(p.lastName) + 1];
    strcpy(lastName, p.lastName);

    phone = new char[strlen(p.phone) + 1];
    strcpy(phone, p.phone);
}

Person& Person::operator=(const Person &p) {
    delete[] mf;
    delete[] name;
    delete[] lastName;
    delete[] phone;

    age = p.age;

    mf = new char[strlen(p.mf) + 1];
    strcpy(mf, p.mf);

    name = new char[strlen(p.name) + 1];
    strcpy(name, p.name);

    lastName = new char[strlen(p.lastName) + 1];
    strcpy(lastName, p.lastName);

    phone = new char[strlen(p.phone) + 1];
    strcpy(phone, p.phone);

    return *this;
}


Person::~Person()
{
    count--;

    cout << "Destructor" << endl;
    delete[] mf;
    delete[] name;
    delete[] lastName;
    delete[] phone;
}


void Person::Output() const
{
    cout << "Name: " << name << endl;
    cout << "Fisrt name: " << lastName << endl;
    cout << "Age: " << age << endl;
    cout << "M/F: " << mf << endl;
    cout << "Phone: " << phone << endl;
}

int Person::GetAge() const
{
    return age;
}

void Person::SetAge(int ag)
{
    if (ag > 13)
        age = ag;
}

void Person::SetName(const char* nm)
{
    if (strlen(nm) >= 30)
        return;
    if (name)
        delete[] name;

    int size = strlen(nm) + 1;
    name = new char[size];

    strcpy(name, nm);
}

const char* Person::GetName() const
{
    return name;
}

void Person::SetLastName(const char* fn) {
    if (strlen(fn) >= 30)
        return;
    if (lastName)
        delete[] lastName;

    int size = strlen(fn) + 1;
    lastName = new char[size];

    strcpy(lastName, fn);
}

const char* Person::GetLastName() const {
    return lastName;
}

void Person::SetPhone(const char* phn) {
    if (strlen(phn) >= 30)
        return;
    if (phone)
        delete[] phone;

    int size = strlen(phn) + 1;
    phone = new char[size];

    strcpy(phone, phn);
}

const char* Person::GetPhone() const {
    return phone;
}

int Person::GetCount() {
    return count;
}



