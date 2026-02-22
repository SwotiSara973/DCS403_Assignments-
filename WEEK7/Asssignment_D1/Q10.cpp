// Circular Queue - 4. Peek (return front element without removing)
#include <stdio.h>
#define SIZE 5

int cq[SIZE] = {99, 11, 44, 66, 22};
int front = 1;
int rear = 4;

int peek() {
    if (front == -1) {
        printf("Queue is Empty → no front element\n");
        return -9999;
    }
    return cq[front];
}

void show_status() {
    printf("Current front = %d   ", peek());
    if (front != -1)
        printf("(value at front = %d)\n", cq[front]);
    else
        printf("\n");
}

int main() {
    show_status();
    
    front = (front + 1) % SIZE;
    show_status();
    
    front = (front + 1) % SIZE;
    show_status();
    
    front = rear + 1;     // simulate empty
    show_status();
    
    return 0;
}