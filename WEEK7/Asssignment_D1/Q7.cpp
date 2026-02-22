// Circular Queue - 1. Complete implementation with create/enqueue/dequeue/display
#include <stdio.h>
#define SIZE 6

int cq[SIZE];
int front = -1;
int rear = -1;

void enqueue(int value) {
    if ((rear + 1) % SIZE == front) {
        printf("Queue is Full! Cannot enqueue %d\n", value);
        return;
    }
    if (front == -1) front = 0;           // first insertion
    rear = (rear + 1) % SIZE;
    cq[rear] = value;
    printf("Enqueued %d\n", value);
}

void dequeue() {
    if (front == -1) {
        printf("Queue is Empty! Cannot dequeue.\n");
        return;
    }
    printf("Dequeued %d\n", cq[front]);
    if (front == rear) {                  // last element removed
        front = -1;
        rear = -1;
    } else {
        front = (front + 1) % SIZE;
    }
}

void display() {
    if (front == -1) {
        printf("Circular Queue is Empty\n");
        return;
    }
    printf("Queue: ");
    int i = front;
    while (1) {
        printf("%d ", cq[i]);
        if (i == rear) break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

int main() {
    printf("=== Circular Queue Demo ===\n\n");
    
    enqueue(10); display();
    enqueue(20); display();
    enqueue(30); display();
    enqueue(40); display();
    enqueue(50); display();
    enqueue(60); display();   // should be full now
    
    dequeue(); display();
    dequeue(); display();
    
    enqueue(70); display();
    enqueue(80); display();
    
    return 0;
}