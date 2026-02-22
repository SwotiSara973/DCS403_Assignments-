// 2. Linear Queue - Only Enqueue focus
#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int rear = -1;

void enqueue(int value) {
    if (rear == SIZE - 1) {
        printf("Queue Overflow! Cannot insert %d\n", value);
        return;
    }
    rear++;
    queue[rear] = value;
    printf("Enqueued %d | ", value);
    
    printf("Queue now: ");
    for (int i = 0; i <= rear; i++)
        printf("%d ", queue[i]);
    printf("\n");
}

int main() {
    enqueue(100);
    enqueue(200);
    enqueue(300);
    enqueue(400);
    enqueue(500);
    enqueue(600);   // overflow
    return 0;
}