/*
Question 6: Deletion at a Given Position

Question:
Write a function to delete the node at a given position (1-based index).

Process:
1. Check if list is empty.
2. If position = 1 → delete head node.
3. Traverse to the node before target position.
4. Update pointer links.

Example Input & Output:

Enter number of nodes: 5
Enter value: 10
Enter value: 20
Enter value: 30
Enter value: 40
Enter value: 50

Linked List: 10 -> 20 -> 30 -> 40 -> 50 -> NULL

Enter position to delete: 3

Expected Output:

Updated List:
10 -> 20 -> 40 -> 50 -> NULL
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

    // Delete node at position
    void deleteAtPosition() {
        int position;

        cout << "Enter position to delete: ";
        cin >> position;

        if (head == NULL || position <= 0) {
            cout << "Invalid position or list is empty\n";
            return;
        }

        Node* temp = head;

        // If deleting head node
        if (position == 1) {
            head = temp->next;
            delete temp;

            cout << "Updated List:\n";
            display();
            return;
        }

        Node* previous = NULL;

        for (int i = 1; i < position && temp != NULL; i++) {
            previous = temp;
            temp = temp->next;
        }

        if (temp == NULL) {
            cout << "Position out of range\n";
            return;
        }

        previous->next = temp->next;
        delete temp;

        cout << "Updated List:\n";
        display();
    }
};

int main() {
    LinkedList list;

    list.createList();
    list.display();
    list.deleteAtPosition();

    return 0;
}