// 4. Linear Queue - Peek / Front Element
#include <stdio.h>
#define SIZE 5

int queue[SIZE] = {77, 22, 44, 11, 99};
int front = 0;
int rear = 4;

int peek() {
    if (front > rear) {
        printf("Queue is Empty!\n");
        return -999;
    }
    return queue[front];
}

int main() {
    printf("Front element (peek): %d\n", peek());
    
    // simulate some operations
    front++;
    printf("After one dequeue - Front now: %d\n", peek());
    
    front = rear + 1;   // make empty
    peek();
    return 0;
}