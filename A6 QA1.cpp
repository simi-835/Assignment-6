// Name : Prabhkirat Kaur ; Roll no : 1024240024
// Question : 1

#include <iostream>
using namespace std;

//CIRCULAR LINKED LIST
struct CNode {
    int data;
    CNode* next;
};

class CircularLinkedList {
private:
    CNode* head;

public:
    CircularLinkedList() {
        head = NULL;
    }

    // Insert:
    void insertAtBeginning(int value) {
        CNode* newNode = new CNode{value, NULL};
        if (head == NULL) {
            head = newNode;
            head->next = head;
        } else {
            CNode* temp = head;
            while (temp->next != head)
                temp = temp->next;
            newNode->next = head;
            temp->next = newNode;
            head = newNode;
        }
        cout << "Inserted " << value << " at beginning.\n";
    }
    void insertAtEnd(int value) {
        CNode* newNode = new CNode{value, NULL};
        if (head == NULL) {
            head = newNode;
            head->next = head;
        } else {
            CNode* temp = head;
            while (temp->next != head)
                temp = temp->next;
            temp->next = newNode;
            newNode->next = head;
        }
        cout << "Inserted " << value << " at end.\n";
    }
    void insertAfter(int key, int value) {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }
        CNode* temp = head;
        do {
            if (temp->data == key) {
                CNode* newNode = new CNode{value, temp->next};
                temp->next = newNode;
                cout << "Inserted " << value << " after " << key << ".\n";
                return;
            }
            temp = temp->next;
        } while (temp != head);
        cout << "Node " << key << " not found.\n";
    }

    // Delete:
    void deleteNode(int key) {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }
        CNode* curr = head;
        CNode* prev = NULL;
        if (head->data == key) {
            CNode* last = head;
            while (last->next != head)
                last = last->next;

            if (head->next == head) {
                delete head;
                head = NULL;
            } else {
                last->next = head->next;
                CNode* temp = head;
                head = head->next;
                delete temp;
            }
            cout << "Deleted node " << key << ".\n";
            return;
        }
        do {
            prev = curr;
            curr = curr->next;
            if (curr->data == key) {
                prev->next = curr->next;
                delete curr;
                cout << "Deleted node " << key << ".\n";
                return;
            }
        } while (curr != head);

        cout << "Node " << key << " not found.\n";
    }
    // Search:
    void search(int key) {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }
        CNode* temp = head;
        int pos = 1;
        do {
            if (temp->data == key) {
                cout << "Node " << key << " found at position " << pos << ".\n";
                return;
            }
            temp = temp->next;
            pos++;
        } while (temp != head);

        cout << "Node " << key << " not found.\n";
    }
    void display() {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }
        CNode* temp = head;
        cout << "Circular Linked List: ";
        do {
            cout << temp->data << " -> ";
            temp = temp->next;
        } while (temp != head);
        cout << head->data << " (repeated head)\n";
    }
};

//DOUBLY LINKED LIST
struct DNode {
    int data;
    DNode* prev;
    DNode* next;
};
class DoublyLinkedList {
private:
    DNode* head;
public:
    DoublyLinkedList() {
        head = NULL;
    }
    void insertAtBeginning(int value) {
        DNode* newNode = new DNode{value, NULL, head};
        if (head != NULL)
            head->prev = newNode;
        head = newNode;
        cout << "Inserted " << value << " at beginning.\n";
    }
    void insertAtEnd(int value) {
        DNode* newNode = new DNode{value, NULL, NULL};
        if (head == NULL) {
            head = newNode;
            cout << "Inserted " << value << " at end.\n";
            return;
        }
        DNode* temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newNode;
        newNode->prev = temp;
        cout << "Inserted " << value << " at end.\n";
    }
    void insertAfter(int key, int value) {
        DNode* temp = head;
        while (temp != NULL && temp->data != key)
            temp = temp->next;
        if (temp == NULL) {
            cout << "Node " << key << " not found.\n";
            return;
        }
        DNode* newNode = new DNode{value, temp, temp->next};
        if (temp->next != NULL)
            temp->next->prev = newNode;
        temp->next = newNode;
        cout << "Inserted " << value << " after " << key << ".\n";
    }

    void deleteNode(int key) {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }
        DNode* temp = head;
        while (temp != NULL && temp->data != key)
            temp = temp->next;
        if (temp == NULL) {
            cout << "Node " << key << " not found.\n";
            return;
        }

        if (temp->prev != NULL)
            temp->prev->next = temp->next;
        else
            head = temp->next;

        if (temp->next != NULL)
            temp->next->prev = temp->prev;

        delete temp;
        cout << "Deleted node " << key << ".\n";
    }

    void search(int key) {
        DNode* temp = head;
        int pos = 1;
        while (temp != NULL) {
            if (temp->data == key) {
                cout << "Node " << key << " found at position " << pos << ".\n";
                return;
            }
            temp = temp->next;
            pos++;
        }
        cout << "Node " << key << " not found.\n";
    }

    void display() {
        if (head == NULL) {
            cout << "List is empty.\n";
            return;
        }
        DNode* temp = head;
        cout << "Doubly Linked List: ";
        while (temp != NULL) {
            cout << temp->data << " <-> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
};

int main() {
    CircularLinkedList cll;
    DoublyLinkedList dll;
    int choice, listType, val, key;
    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Circular Linked List\n";
        cout << "2. Doubly Linked List\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> listType;
        if (listType == 3) break;
        cout << "\n1. Insert at Beginning\n2. Insert at End\n3. Insert After Node\n";
        cout << "4. Delete Node\n5. Search Node\n6. Display\n7. Back\n";
        cout << "Enter operation: ";
        cin >> choice;
        if (listType == 1) {
            switch (choice) {
                case 1: cout << "Enter value: "; cin >> val; cll.insertAtBeginning(val); break;
                case 2: cout << "Enter value: "; cin >> val; cll.insertAtEnd(val); break;
                case 3: cout << "Enter key and value: "; cin >> key >> val; cll.insertAfter(key, val); break;
                case 4: cout << "Enter value to delete: "; cin >> val; cll.deleteNode(val); break;
                case 5: cout << "Enter value to search: "; cin >> val; cll.search(val); break;
                case 6: cll.display(); break;
            }
        } else if (listType == 2) {
            switch (choice) {
                case 1: cout << "Enter value: "; cin >> val; dll.insertAtBeginning(val); break;
                case 2: cout << "Enter value: "; cin >> val; dll.insertAtEnd(val); break;
                case 3: cout << "Enter key and value: "; cin >> key >> val; dll.insertAfter(key, val); break;
                case 4: cout << "Enter value to delete: "; cin >> val; dll.deleteNode(val); break;
                case 5: cout << "Enter value to search: "; cin >> val; dll.search(val); break;
                case 6: dll.display(); break;
            }
        }
    } while (listType != 3);
    cout << "Exiting program.\n";
    return 0;
}

