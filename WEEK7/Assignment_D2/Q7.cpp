/*
Question 7: Reverse a Linked List

Question:
Write a function to reverse a singly linked list and print the reversed list.

Process:
- Use three pointers:
  1. previous
  2. current
  3. next
- Reverse link direction one by one.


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

    // Insert at end helper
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

    // Reverse linked list
    void reverseList() {
        Node* previous = NULL;
        Node* current = head;
        Node* next = NULL;

        while (current != NULL) {
            next = current->next;
            current->next = previous;

            previous = current;
            current = next;
        }

        head = previous;

        cout << "Reversed List:\n";
        display();
    }
};

int main() {
    LinkedList list;

    list.createList();
    list.display();
    list.reverseList();

    return 0;
}