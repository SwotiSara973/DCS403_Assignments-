#include <iostream>
using namespace std;

#define SIZE 5

class LinearQueue {
    int arr[SIZE];
    int front, rear;

public:
    LinearQueue() {
        front = -1;
        rear = -1;
    }

    // Enqueue (for testing queue)
    void enqueue(int value) {
        if (rear == SIZE - 1) {
            cout << "Queue is Full!\n";
            return;
        }

        if (front == -1)
            front = 0;

        arr[++rear] = value;
        cout << value << " inserted.\n";
    }

    // Peek operation → show front element
    void peek() {
        if (front == -1 || front > rear) {
            cout << "Queue is Empty!\n";
            return;
        }

        cout << "Front element is: " << arr[front] << endl;
    }

    // Display queue
    void display() {
        if (front == -1 || front > rear) {
            cout << "Queue is Empty!\n";
            return;
        }

        cout << "Queue: ";
        for (int i = front; i <= rear; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    LinearQueue q;
    int choice, value;

    while (true) {
        cout << "\n1. Enqueue\n2. Peek\n3. Display\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            q.enqueue(value);
            break;

        case 2:
            q.peek();
            break;

        case 3:
            q.display();
            break;

        case 4:
            return 0;

        default:
            cout << "Invalid choice!\n";
        }
    }
}