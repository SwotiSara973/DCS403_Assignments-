#include <iostream>
using namespace std;

#define SIZE 5

class CircularQueue {
    int arr[SIZE];
    int front, rear;

public:
    CircularQueue() {
        front = -1;
        rear = -1;
    }

    // Check full condition: (rear + 1) % SIZE == front
    bool isFull() {
        return (rear + 1) % SIZE == front;
    }

    // Check empty condition
    bool isEmpty() {
        return front == -1;
    }

    void enqueue(int value) {
        if (isFull()) {
            cout << "Queue is Full! Cannot insert " << value << endl;
            return;
        }

        if (front == -1) front = 0; // First element case

        // Flexible increment: wraps back to 0 if it hits the end
        rear = (rear + 1) % SIZE;
        arr[rear] = value;
        cout << value << " inserted.\n";
    }

    void dequeue() {
        if (isEmpty()) {
            cout << "Queue is Empty! Nothing to delete.\n";
            return;
        }

        cout << "Deleted: " << arr[front] << endl;

        if (front == rear) {
            // Only one element was present, reset queue
            front = -1;
            rear = -1;
        } else {
            // Flexible increment for front
            front = (front + 1) % SIZE;
        }
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is Empty!\n";
            return;
        }

        cout << "Queue elements: ";
        int i = front;
        while (true) {
            cout << arr[i] << " ";
            if (i == rear) break;
            i = (i + 1) % SIZE; // Circular traversal
        }
        cout << endl;
    }
};

int main() {
    CircularQueue q;
    int choice, value;

    while (true) {
        cout << "\n--- Circular Queue Menu ---\n";
        cout << "1. Enqueue\n2. Dequeue\n3. Check Full/Empty\n4. Display\n5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                q.enqueue(value);
                break;
            case 2:
                q.dequeue();
                break;
            case 3:
                if (q.isFull()) cout << "Status: Full\n";
                else if (q.isEmpty()) cout << "Status: Empty\n";
                else cout << "Status: Has space\n";
                break;
            case 4:
                q.display();
                break;
            case 5:
                return 0;
            default:
                cout << "Invalid choice!\n";
        }
    }
}