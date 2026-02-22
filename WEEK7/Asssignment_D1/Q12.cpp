// Circular Queue - 6. Only full & empty check functions
#include <stdio.h>
#define SIZE 5

int cq[SIZE];
int front = -1;
int rear = -1;

int isEmpty() {
    return (front == -1);
}

int isFull() {
    return ((rear + 1) % SIZE == front);
}

void status() {
    printf("Empty? %d    Full? %d    ", isEmpty(), isFull());
    printf("(front=%d, rear=%d)\n", front, rear);
}

int main() {
    status();           // initially empty
    
    front = 0;
    rear = 4;
    status();           // full
    
    front = 2;
    rear = 1;
    status();           // wrapped but not full
    
    front = -1;
    rear = -1;
    status();           // empty again
    
    front = 0;
    rear = (0 + SIZE - 1) % SIZE;
    status();           // full again
    
    return 0;
}