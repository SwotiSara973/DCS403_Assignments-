/*
Question 1: Creation and Traversal

Question:
Write a program to create a singly linked list from a given array of integers.
Traverse the list and print all the elements.

Explanation:
- Create node structure.
- Loop through array and insert nodes.
- Traverse list using pointer.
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

    // Create list from array
    void createFromArray(int arr[], int size) {
        for (int i = 0; i < size; i++) {
            insertEnd(arr[i]);
        }
    }

    // Traverse and print list
    void traverse() {
        Node* temp = head;

        cout << "Linked List Elements: ";

        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }

        cout << "NULL" << endl;
    }
};

int main() {
    LinkedList list;

    int arr[] = {10, 20, 30, 40, 50};
    int size = sizeof(arr) / sizeof(arr[0]);

    list.createFromArray(arr, size);

    list.traverse();

    /*
    Expected Output:

    Linked List Elements: 10 -> 20 -> 30 -> 40 -> 50 -> NULL
    */

    return 0;
}