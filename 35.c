#include <stdio.h>
#include <stdlib.h>

// Structure for a queue node
struct Node {
    int data;
    struct Node* next;
};

// Global pointers for the queue
struct Node *front = NULL, *rear = NULL;

// Function to add an element to the queue
void enqueue(int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;

    if (rear == NULL) {
        front = rear = newNode;
        return;
    }

    rear->next = newNode;
    rear = newNode;
}
void display() {
    struct Node* temp = front;
    while (temp != NULL) {
        printf("%d", temp->data);
        if (temp->next != NULL) {
            printf(" ");
        }
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    int n, value;
    if (scanf("%d", &n) != 1) return 0;

    // Enqueue n elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        enqueue(value);
    }
    display();

    return 0;
}