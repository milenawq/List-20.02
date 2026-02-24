//
// Created by Milena on 24.02.2026.
//

#include "Noda.h"

Node::Node(const Person& data, Node* next)
{
    m_data = new Person(data);
    m_next = next;
}

Node::~Node()
{
    delete m_data;
}

Person* Node::GetData() const
{
    return m_data;
}

Node* Node::GetNext() const
{
    return m_next;
}

void Node::SetNext(Node* next)
{
    m_next = next;
}