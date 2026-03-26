#include <iostream>
#include "DoublyLinkedList.h"

using namespace std;

Node* createNode(int value)
{
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = nullptr;
    newNode->prev = nullptr;
    return newNode;
}

void appendNode(Node** head, int value)
{
    if (*head == nullptr)
    {
        *head = createNode(value);
        return;
    }
    if ((*head)->next == nullptr)
    {
        Node* newNode = createNode(value);
        (*head)->next = newNode;
        newNode->prev = *head;
        return;
    }
    appendNode(&((*head)->next), value);
}

void printList(Node* head)
{
    if (head == nullptr)
    {
        cout << endl;
        return;
    }
    cout << head->data << " ";
    printList(head->next);
}


int sumEvenElements(Node* head)
{
    if (head == nullptr)
        return 0;

    if (head->data % 2 == 0)
        return head->data + sumEvenElements(head->next);
    else
        return sumEvenElements(head->next);
}

void deleteList(Node** head)
{
    if (*head == nullptr)
        return;

    deleteList(&((*head)->next));
    delete* head;
    *head = nullptr;
}