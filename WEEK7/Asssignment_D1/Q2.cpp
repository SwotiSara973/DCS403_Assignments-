#include <iostream>
using namespace std;

#define SIZE 5   // Maximum queue size

class LinearQueue {
    int arr[SIZE];
    int front, rear;

public:
    // Constructor
    LinearQueue() {
        front = -1;
        rear = -1;
    }

    // Enqueue operation
    void enqueue(int value) {

        // Check if queue is full
        if (rear == SIZE - 1) {
            cout << "Queue is Full! Cannot insert " << value << endl;
            return;
        }

        // If first element
        if (front == -1) {
            front = 0;
        }

        rear++;                 // Move rear forward
        arr[rear] = value;      // Insert value

        cout << value << " inserted into the queue.\n";

        display();              // Display updated queue
    }

    // Display queue
    void display() {
        if (front == -1 || front > rear) {
            cout << "Queue is Empty!\n";
            return;
        }

        cout << "Updated Queue: ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    LinearQueue q;
    int value;

    cout << "Enter value to insert: ";
    cin >> value;

    q.enqueue(value);

    return 0;
}