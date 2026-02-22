#include <iostream>
using namespace std;

// ================= Linear Queue Implementation =================

class LinearQueue {
    int front, rear;   // Track front and rear positions
    int size;          // Maximum size of the queue
    int *arr;          // Dynamic array for queue

public:
    // Constructor → initialize queue
    LinearQueue(int s) {
        size = s;
        arr = new int[size];
        front = -1;
        rear = -1;
    }

    // Check if queue is empty
    bool isEmpty() {
        return front == -1 || front > rear;
    }

    // Check if queue is full
    bool isFull() {
        return rear == size - 1;
    }

    // Enqueue operation → insert element at rear
    void enqueue(int value) {
        if (isFull()) {
            cout << "Queue is Full! Cannot insert " << value << endl;
            return;
        }
        if (front == -1)  // First element being inserted
            front = 0;

        rear++;           // Move rear forward
        arr[rear] = value;
        cout << value << " inserted into the queue.\n";
    }

    // Dequeue operation → remove element from front
    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is Empty! Cannot remove element.\n";
            return;
        }
        cout << "Deleted element: " << arr[front] << endl;
        front++;  // Move front forward
    }

    // Display all elements from front to rear
    void display() {
        if (isEmpty()) {
            cout << "Queue is Empty!\n";
            return;
        }
        cout << "Queue elements: ";
        for (int i = front; i <= rear; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

// ================= Main Function =================

int main() {
    int size, choice, value;

    cout << "Enter size of linear queue: ";
    cin >> size;

    LinearQueue q(size);

    while (true) {
        cout << "\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to insert: ";
                cin >> value;
                q.enqueue(value);
                break;
            case 2:
                q.dequeue();
                break;
            case 3:
                q.display();
                break;
            case 4:
                exit(0);
            default:
                cout << "Invalid choice!\n";
        }
    }

    return 0;
}