//
// Created by Milena on 24.02.2026.
//

#ifndef LIST_NODA_20_02_NODA_H
#define LIST_NODA_20_02_NODA_H

/////   template <typename T>    DZ!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
/////   Создаем список Person  , тестируем в main : создали список, добавить Person , удалить, вівести на екран весь список
#include "Person.h"

class Node////структура що зберігає данні одного вузла(одиниця данних), це може бути і клас
{
private:
    Person* m_data;
    Node* m_next;//////обовязкове поле що звязує один екземпляр ланцюга данних з іншим


public:
    Node(const Person& data, Node* next);
    Node(const Node& other);
    Node& operator=(const Node& other);
    ~Node();

    Person* GetData() const;
    Node* GetNext() const;
    void SetNext(Node* next);
};


#endif //LIST_NODA_20_02_NODA_H