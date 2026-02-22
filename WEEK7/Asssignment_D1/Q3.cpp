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

    // Enqueue (to add some elements first for testing)
    void enqueue(int value) {
        if (rear == SIZE - 1) {
            cout << "Queue is Full!\n";
            return;
        }

        if (front == -1)
            front = 0;

        arr[++rear] = value;
    }

    // ✅ Dequeue operation
    void dequeue() {

        // Check if queue is empty
        if (front == -1 || front > rear) {
            cout << "Queue is Empty! Cannot delete.\n";
            return;
        }

        cout << "Deleted element: " << arr[front] << endl;

        front++;   // Move front forward

        display(); // Show updated queue
    }

    // Display queue
    void display() {
        if (front == -1 || front > rear) {
            cout << "Queue is Empty!\n";
            return;
        }

        cout << "Updated Queue: ";
        for (int i = front; i <= rear; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

int main() {
    LinearQueue q;

    // Insert sample values for testing
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "Before Dequeue:\n";
    q.display();

    cout << "\nPerforming Dequeue...\n";
    q.dequeue();

    return 0;
}