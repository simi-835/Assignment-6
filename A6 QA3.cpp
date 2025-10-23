// Name : Prabhkirat Kaur ; Roll no : 1024240024
// Question : 3
#include <iostream>
using namespace std;

//DOUBLY LINKED LIST
struct DNode {
    int data;
    DNode* prev;
    DNode* next;
};

void insertEndDoubly(DNode*& head, int value) {
    DNode* newNode = new DNode{value, NULL, NULL};
    if (head == NULL) {
        head = newNode;
        return;
    }
    DNode* temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
    newNode->prev = temp;
}
int sizeOfDoubly(DNode* head) {
    int count = 0;
    DNode* temp = head;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }
    return count;
}

//CIRCULAR LINKED LIST
struct CNode {
    int data;
    CNode* next;
};

void insertEndCircular(CNode*& head, int value) {
    CNode* newNode = new CNode{value, NULL};
    if (head == NULL) {
        head = newNode;
        head->next = head;
        return;
    }
    CNode* temp = head;
    while (temp->next != head)
        temp = temp->next;
    temp->next = newNode;
    newNode->next = head;
}
int sizeOfCircular(CNode* head) {
    if (head == NULL) return 0;
    int count = 0;
    CNode* temp = head;
    do {
        count++;
        temp = temp->next;
    } while (temp != head);
    return count;
}
int main() {
    DNode* dHead = NULL;
    CNode* cHead = NULL;

    insertEndDoubly(dHead, 10);
    insertEndDoubly(dHead, 20);
    insertEndDoubly(dHead, 30);

    insertEndCircular(cHead, 5);
    insertEndCircular(cHead, 15);
    insertEndCircular(cHead, 25);
    insertEndCircular(cHead, 35);

    cout << "Size of Doubly Linked List = " << sizeOfDoubly(dHead) << endl;
    cout << "Size of Circular Linked List = " << sizeOfCircular(cHead) << endl;

    return 0;
}
