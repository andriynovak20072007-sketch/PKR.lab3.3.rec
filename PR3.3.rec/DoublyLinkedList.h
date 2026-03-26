#pragma once

struct Node
{
    int data;
    Node* next;
    Node* prev;
};

Node* createNode(int value);

void appendNode(Node** head, int value);

void printList(Node* head);

int sumEvenElements(Node* head);

void deleteList(Node** head);


