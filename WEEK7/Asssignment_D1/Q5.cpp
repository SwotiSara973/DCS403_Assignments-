// 5. Linear Queue - Display / Traversal
#include <stdio.h>
#define SIZE 7

int queue[SIZE] = {5, 8, 12, 3, 9, 0, 15};
int front = 2;
int rear = 6;

void display() {
    if (front > rear) {
        printf("Queue is Empty!\n");
        return;
    }
    printf("Queue elements (front → rear): ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() {
    display();
    return 0;
}