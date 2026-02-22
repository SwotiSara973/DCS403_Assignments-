/*
Question 2: Searching an Element

Process:
1. Create linked list
2. Display list
3. Ask user to enter number to search
4. Search and show position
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

    // Insert at end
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

    // Display list
    void display() {
        Node* temp = head;

        cout << "Linked List: ";

        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL\n";
    }

    // Search function
    void search() {
        int x;
        cout << "Enter value to search: ";
        cin >> x;

        Node* temp = head;
        int position = 1;

        while (temp != NULL) {
            if (temp->data == x) {
                cout << "Element found at position " << position << endl;
                return;
            }

            temp = temp->next;
            position++;
        }

        cout << "Element not found\n";
    }

    // Create list from user array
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
};

int main() {
    LinkedList list;

    list.createList();
    list.display();
    list.search();

    return 0;
}