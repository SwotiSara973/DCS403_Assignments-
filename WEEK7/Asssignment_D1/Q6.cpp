// 6. Linear Queue - isFull() & isEmpty()
#include <stdio.h>
#define SIZE 4

int queue[SIZE];
int front = -1, rear = -1;

int isEmpty() {
    return (front == -1);
}

int isFull() {
    return (rear == SIZE - 1);
}

int main() {
    printf("Initially empty? %d\n", isEmpty());   // 1
    printf("Initially full? %d\n", isFull());     // 0
    
    rear = 3;
    front = 0;
    printf("Now full? %d\n", isFull());           // 1
    
    front = -1; rear = -1;
    printf("Now empty again? %d\n", isEmpty());   // 1
    return 0;
}