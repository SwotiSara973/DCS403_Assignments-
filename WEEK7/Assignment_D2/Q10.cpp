/*
Question 10: Print Linked List in Reverse Order Using Recursion

Objective:
Print elements of singly linked list in reverse order without changing the list structure.

Method:
- Use recursive traversal.
- Go to end of list first.
- Print data while returning from recursion.

Example Output:
Linked List: 10 -> 20 -> 30 -> NULL

Reverse Order Printing:
30 20 10
*/

#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }
};

// Linked List Class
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

    // Create list from user input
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

    // Recursive reverse print function
    void reversePrint(Node* node) {
        if (node == NULL)
            return;

        reversePrint(node->next);
        cout << node->data << " ";
    }

    // Public reverse print caller
    void printReverse() {
        cout << "Reverse Order Printing:\n";
        reversePrint(head);
        cout << endl;
    }
};

// Main function
int main() {
    LinkedList list;

    list.createList();
    list.display();
    list.printReverse();

    return 0;
}