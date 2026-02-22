// Circular Queue - 5. Display / traversal from front to rear with wrap-around
#include <stdio.h>
#define SIZE 8

int cq[SIZE] = {0,5,0,0,15,25,35,45};
int front = 4;
int rear = 7;

void display() {
    if (front == -1) {
        printf("Circular Queue → Empty\n");
        return;
    }
    
    printf("Circular Queue (front to rear): ");
    
    int count = 0;
    int i = front;
    
    while (1) {
        printf("%d ", cq[i]);
        count++;
        if (i == rear) break;
        i = (i + 1) % SIZE;
        
        // safety (should never happen in correct code)
        if (count > SIZE) {
            printf(" → ERROR in traversal\n");
            return;
        }
    }
    printf("\n");
}

int main() {
    display();
    
    // another example - wrapped around
    front = 6;
    rear = 3;
    printf("\nAfter wrap-around case:\n");
    display();
    
    return 0;
}