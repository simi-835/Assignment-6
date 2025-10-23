// Name : Prabhkirat Kaur ; Roll no : 1024240024
// Question : 4
#include <iostream>
using namespace std;

struct Node {
    char data;
    Node* prev;
    Node* next;
};
void insertEnd(Node*& head, char value) {
    Node* newNode = new Node{value, NULL, NULL};

    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
    newNode->prev = temp;
}
void display(Node* head) {
    Node* temp = head;
    cout << "Doubly Linked List: ";
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

bool isPalindrome(Node* head) {
    if (head == NULL || head->next == NULL)
        return true; 
    Node* left = head;
    Node* right = head;
    while (right->next != NULL)
        right = right->next;
    while (left != right && right->next != left) {
        if (left->data != right->data)
            return false;
        left = left->next;
        right = right->prev;
    }
    return true;
}
int main() {
    Node* head = NULL;
    int n;
    char ch;
    cout << "Enter number of characters: ";
    cin >> n;
    cout << "Enter characters: ";
    for (int i = 0; i < n; i++) {
        cin >> ch;
        insertEnd(head, ch);
    }
    display(head);
    if (isPalindrome(head))
        cout << "Linked List is a Palindrome.\n";
    else
        cout << "Linked List is NOT a Palindrome.\n";

    return 0;
}
