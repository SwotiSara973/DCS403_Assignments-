/*
Question 3: Insertion at the End

Question:
Write a function to insert a new node with a given value at the end of a singly linked list.

Process:
1. Create linked list from user input.
2. Traverse list to last node.
3. Insert new node at the end.
4. Display updated list.

Explanation:
- If list is empty → new node becomes head.
- Otherwise traverse to last node and link new node.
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

    // Insert node at end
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

    // Insert new node at end (after list creation)
    void insertNewAtEnd() {
        int value;

        cout << "Enter value to insert at end: ";
        cin >> value;

        insertEnd(value);

        cout << "Updated List:\n";
        display();
    }
};

int main() {
    LinkedList list;

    list.createList();
    list.display();

    list.insertNewAtEnd();

    return 0;
}