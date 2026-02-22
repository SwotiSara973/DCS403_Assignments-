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

    // Enqueue operation (for testing)
    void enqueue(int value) {
        if (rear == SIZE - 1) {
            cout << "Queue is Full!\n";
            return;
        }

        if (front == -1)
            front = 0;

        arr[++rear] = value;
    }

    // Display / Traversal
    void display() {
        if (front == -1 || front > rear) {
            cout << "Queue is Empty!\n";
            return;
        }

        cout << "Queue elements: ";

        for (int i = front; i <= rear; i++)
            cout << arr[i] << " ";

        cout << endl;
    }
};

int main() {
    LinearQueue q;
    int choice, value;

    while (true) {
        cout << "\n1. Enqueue\n2. Display\n3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            q.enqueue(value);
            break;

        case 2:
            q.display();
            break;

        case 3:
            return 0;

        default:
            cout << "Invalid choice!\n";
        }
    }
}