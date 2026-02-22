/*
Question 8: Count Number of Nodes

Question:
Write a function that returns the number of nodes in the given singly linked list.

Process:
- Traverse linked list.
- Use counter variable.
- Increase counter for each node.

Example Input & Output:

Enter number of nodes: 4
Enter value: 10
Enter value: 20
Enter value: 30
Enter value: 40

Linked List: 10 -> 20 -> 30 -> 40 -> NULL

Expected Output:

Total number of nodes = 4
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

    // Count nodes
    void countNodes() {
        int count = 0;
        Node* temp = head;

        while (temp != NULL) {
            count++;
            temp = temp->next;
        }

        cout << "Total number of nodes = " << count << endl;
    }
};

int main() {
    LinkedList list;

    list.createList();
    list.display();
    list.countNodes();

    return 0;
}