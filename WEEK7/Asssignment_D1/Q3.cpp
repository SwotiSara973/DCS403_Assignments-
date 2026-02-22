// 3. Linear Queue - Only Dequeue focus (needs front & rear)
#include <stdio.h>
#define SIZE 6

int queue[SIZE] = {10, 20, 30, 40, 50, 60};
int front = 0;
int rear = 5;

void dequeue() {
    if (front > rear) {
        printf("Queue is Empty!\n");
        return;
    }
    printf("Dequeued: %d\n", queue[front]);
    front++;
    
    printf("Remaining queue: ");
    if (front > rear) printf("Empty");
    else {
        for (int i = front; i <= rear; i++)
            printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    dequeue();
    dequeue();
    dequeue();
    dequeue();
    dequeue();
    dequeue();      // empty case
    return 0;
}