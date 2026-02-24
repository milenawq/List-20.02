//
// Created by Milena on 24.02.2026.
//

#include "List.h"

#include <iostream>

using namespace std;

List::List() :  m_head(nullptr),   m_size(0U)
{
}

List::List(const List& list) :  m_head(nullptr), m_size(0U)
{
    Assign(list);
}

List::~List()
{
    RemoveAll();
}

List& List::operator=(const List& right)
{
    if (this != &right)
    {
        Assign(right);
    }

    return *this;
}

unsigned int List::GetSize() const
{
    return m_size;
}

void List::Add(const Person& data)
{
    Node* newNode = new Node(data, nullptr);

    if (m_head == nullptr)
    {
        m_head = newNode;
    }
    else
    {
        Node* temp = m_head;

        while (temp->GetNext() != nullptr)
        {
            temp = temp->GetNext();
        }

        temp->SetNext(newNode);
    }

    ++m_size;
}

void List::Assign(const List& list)
{
    RemoveAll();

    Node* node = list.m_head;

    while (node != nullptr)
    {
        Add(*node->GetData());
        node = node->GetNext();
    }
}

void List::Print() const
{
    Node* temp = m_head;

    while (temp != nullptr)
    {
        temp->GetData()->Output();
        temp = temp->GetNext();
    }

    cout << endl;
}

void List::RemoveHead()
{
    if (m_head != nullptr)
    {
        Node* node = m_head;
        m_head = m_head->GetNext();

        delete node;
        --m_size;
    }
}

void List::RemoveAll()
{
    // Пока еще есть элементы.
    while (m_head != nullptr)
    {
        // Удаление элементов по одному.
        RemoveHead();
    }
}

void List::RemoveAt(int index)
{
    if (index < 0 || index >= m_size)
        return;

    if (index == 0)
    {
        RemoveHead();
        return;
    }

    Node* temp = m_head;

    for (int i = 0; i < index - 1; i++)
    {
        temp = temp->GetNext();
    }

    Node* toDelete = temp->GetNext();
    temp->SetNext(toDelete->GetNext());

    delete toDelete;
    --m_size;
}

void List::InsertAt(const Person& data, int index)
{
    if (index < 0 || index > m_size)
        return;

    if (index == 0)
    {
        m_head = new Node(data, m_head);
        ++m_size;
        return;
    }

    Node* temp = m_head;

    for (int i = 0; i < index - 1; i++)
    {
        temp = temp->GetNext();
    }

    Node* newNode = new Node(data, temp->GetNext());
    temp->SetNext(newNode);

    ++m_size;
}

//////////////  RemoveAt (int index)  DZ!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
///////  Insert(Node* node, index)

