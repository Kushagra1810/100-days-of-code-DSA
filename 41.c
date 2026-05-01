#include <stdio.h>
#include <stdlib.h>

// Define the node structure
struct Node {
    int data;
    struct Node* next;
};

// Global pointers for front and rear
struct Node* front = NULL;
struct Node* rear = NULL;

// Function to add an element to the queue
void enqueue(int x) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = x;
    temp->next = NULL;
    
    if (front == NULL && rear == NULL) {
        front = rear = temp;
        return;
    }
    rear->next = temp;
    rear = temp;
}

// Function to remove an element from the queue
void dequeue() {
    if (front == NULL) {
        printf("-1\n");
        return;
    }
    struct Node* temp = front;
    printf("%d\n", temp->data);
    
    front = front->next;
    
    // If queue becomes empty, update rear to NULL
    if (front == NULL) {
        rear = NULL;
    }
    free(temp);
}

int main() {
    int n, operation, value;
    
    // Read number of operations
    if (scanf("%d", &n) != 1) return 0;
    
    while (n--) {
        scanf("%d", &operation);
        
        if (operation == 1) { // Assuming 1 for Enqueue
            scanf("%d", &value);
            enqueue(value);
        } else if (operation == 2) { // Assuming 2 for Dequeue
            dequeue();
        }
    }
    
    return 0;
}