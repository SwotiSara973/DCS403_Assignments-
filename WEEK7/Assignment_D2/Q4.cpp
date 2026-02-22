/*
Question 4: Insertion at the Beginning

Question:
Write a function to insert a new node with a given value at the beginning of a singly linked list.

Process:
1. Create linked list from user input.
2. Create new node.
3. Point new node next to current head.
4. Update head to new node.
*/


#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

class LinkedList {
private:
    Node* head;

public:
    LinkedList() {
        head = NULL;
    }

    // Insert at end (helper)
    void insertEnd(int value) {
        Node* newNode = new Node(value);

        if (head == NULL) {
            head = newNode;
            return;
        }

        Node* temp = head;

        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    // Create list
    void createList() {
        int n, value;

        cout << "Enter number of nodes: ";
        cin >> n;

        for (int i = 0; i < n; i++) {
            cout << "Enter value: ";
            cin >> value;
            insertEnd(value);
        }
    }

    // Display list
    void display() {
        Node* temp = head;

        cout << "Linked List: ";

        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }

        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL\n";
    }

    // Insert at beginning
    void insertBeginning() {
        int value;

        cout << "Enter value to insert at beginning: ";
        cin >> value;

        Node* newNode = new Node(value);

        newNode->next = head;
        head = newNode;

        cout << "Updated List:\n";
        display();
    }
};

int main() {
    LinkedList list;

    list.createList();
    list.display();
    list.insertBeginning();

    return 0;
}