// 1. Linear Queue - Creation + All Basic Operations
#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1;
int rear = -1;

void enqueue(int value) {
    if (rear == SIZE - 1) {
        printf("Queue is Full! Cannot enqueue %d\n", value);
        return;
    }
    if (front == -1) front = 0;           // first element
    rear++;
    queue[rear] = value;
    printf("Enqueued: %d\n", value);
}

void dequeue() {
    if (front == -1 || front > rear) {
        printf("Queue is Empty! Cannot dequeue.\n");
        return;
    }
    printf("Dequeued: %d\n", queue[front]);
    front++;
    if (front > rear) {   // queue became empty
        front = -1;
        rear = -1;
    }
}

void display() {
    if (front == -1) {
        printf("Queue is Empty!\n");
        return;
    }
    printf("Queue (front to rear): ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int peek() {
    if (front == -1) {
        printf("Queue is Empty! No front element.\n");
        return -1;
    }
    return queue[front];
}

int isFull() {
    return (rear == SIZE - 1);
}

int isEmpty() {
    return (front == -1);
}

int main() {
    printf("=== Linear Queue Demo ===\n");
    
    enqueue(10); display();
    enqueue(20); display();
    enqueue(30); display();
    
    printf("Front element: %d\n", peek());
    
    dequeue(); display();
    dequeue(); display();
    
    enqueue(40); display();
    enqueue(50); display();
    enqueue(60);    // should show full
    
    printf("Is Full? %d\n", isFull());
    printf("Is Empty? %d\n", isEmpty());
    
    return 0;
}