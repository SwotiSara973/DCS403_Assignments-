// Circular Queue - 2. Enqueue focused + show queue after each insert
#include <stdio.h>
#define SIZE 5

int cq[SIZE];
int front = -1;
int rear = -1;

void enqueue(int val) {
    if ((rear + 1) % SIZE == front) {
        printf("FULL → cannot enqueue %d\n", val);
        return;
    }
    if (front == -1) front = 0;
    rear = (rear + 1) % SIZE;
    cq[rear] = val;
    
    printf("Enqueued %d  →  ", val);
    
    if (front == -1) {
        printf("(empty)\n");
        return;
    }
    
    int i = front;
    do {
        printf("%d ", cq[i]);
        if (i == rear) break;
        i = (i + 1) % SIZE;
    } while (1);
    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    enqueue(60);     // should show full
    return 0;
}