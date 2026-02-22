/*
Question 9: Insert After a Given Value

Question:
Given value X and value Y, insert Y immediately after the first node containing X.

Process:
1. Search for node containing X.
2. Create new node with value Y.
3. Update pointer links.

Example Input & Output:

Enter number of nodes: 3
Enter value: 10
Enter value: 20
Enter value: 30

Linked List: 10 -> 20 -> 30 -> NULL

Enter value after which to insert: 20
Enter value to insert: 25

Expected Output:

Updated List:
10 -> 20 -> 25 -> 30 -> NULL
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

    // Insert after given value
    void insertAfterValue() {
        int x, y;

        cout << "Enter value after which to insert: ";
        cin >> x;

        cout << "Enter value to insert: ";
        cin >> y;

        Node* temp = head;

        while (temp != NULL && temp->data != x) {
            temp = temp->next;
        }

        if (temp == NULL) {
            cout << "Value " << x << " not found\n";
            return;
        }

        Node* newNode = new Node(y);

        newNode->next = temp->next;
        temp->next = newNode;

        cout << "Updated List:\n";
        display();
    }
};

int main() {
    LinkedList list;

    list.createList();
    list.display();
    list.insertAfterValue();

    return 0;
}