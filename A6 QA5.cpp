// Name : Prabhkirat Kaur ; Roll no : 1024240024
// Question : 5
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insertEnd(Node*& head, int value) {
    Node* newNode = new Node{value, NULL};
    if (head == NULL) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
}
void makeCircular(Node*& head) {
    if (head == NULL) return;
    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = head;
}

bool isCircular(Node* head) {
    if (head == NULL)
        return false;

    Node* temp = head->next;
    while (temp != NULL && temp != head)
        temp = temp->next;

    return (temp == head);
}

int main() {
    Node* head = NULL;

    insertEnd(head, 2);
    insertEnd(head, 4);
    insertEnd(head, 6);
    insertEnd(head, 7);
    insertEnd(head, 5);

    makeCircular(head);

    if (isCircular(head))
        cout << "True\n";
    else
        cout << "False\n";

    return 0;
}

