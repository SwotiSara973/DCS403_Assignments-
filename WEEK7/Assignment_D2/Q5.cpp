/*
Question 5: Deletion by Value

Question:
Given a value X, delete the first occurrence of X from the singly linked list.

Process:
1. Search for the node containing value X.
2. Update pointer links to remove node.
3. Handle special cases:
   - If list is empty
   - If deleting head node
   - If value is not found

Example Input & Output:

Enter number of nodes: 4
Enter value: 10
Enter value: 20
Enter value: 30
Enter value: 40

Linked List: 10 -> 20 -> 30 -> 40 -> NULL

Enter value to delete: 20

Expected Output:

Updated List:
10 -> 30 -> 40 -> NULL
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

    // Delete by value
    void deleteByValue() {
        int x;

        cout << "Enter value to delete: ";
        cin >> x;

        if (head == NULL) {
            cout << "List is empty\n";
            return;
        }

        // If head node contains value
        if (head->data == x) {
            Node* temp = head;
            head = head->next;
            delete temp;

            cout << "Updated List:\n";
            display();
            return;
        }

        Node* current = head;
        Node* previous = NULL;

        while (current != NULL && current->data != x) {
            previous = current;
            current = current->next;
        }

        if (current == NULL) {
            cout << "Element not found\n";
            return;
        }

        previous->next = current->next;
        delete current;

        cout << "Updated List:\n";
        display();
    }
};

int main() {
    LinkedList list;

    list.createList();
    list.display();
    list.deleteByValue();

    return 0;
}