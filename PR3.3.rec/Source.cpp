#include <iostream>
#include "DoublyLinkedList.h"

using namespace std;

int main()
{
    Node* head = nullptr;

    appendNode(&head, 5);
    appendNode(&head, 8);
    appendNode(&head, 3);
    appendNode(&head, 12);
    appendNode(&head, 7);

    cout << "List: ";
    printList(head);

    int sumEven = sumEvenElements(head);
    cout << "Sum of even elements: " << sumEven << endl;

    deleteList(&head);

    return 0;
}