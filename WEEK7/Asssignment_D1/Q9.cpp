// Circular Queue - 3. Dequeue focused + show remaining queue
#include <stdio.h>
#define SIZE 7

int cq[SIZE] = {10, 55, 22, 77, 33, 88, 44};
int front = 2;
int rear = 6;

void show() {
    if (front == -1) {
        printf("Queue: (empty)\n");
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

void dequeue() {
    if (front == -1) {
        printf("Queue is already empty!\n");
        return;
    }
    printf("Dequeued → %d\n", cq[front]);
    
    if (front == rear) {
        front = -1;
        rear = -1;
    } else {
        front = (front + 1) % SIZE;
    }
    show();
}

int main() {
    printf("Initial "); show();
    
    dequeue();
    dequeue();
    dequeue();
    dequeue();
    dequeue();
    dequeue();      // should be empty now
    dequeue();      // extra attempt
    
    return 0;
}