#include <stdio.h>
#include <stdlib.h>

// Structure for Queue and Stack Nodes
struct Node {
    int data;
    struct Node* next;
};

// Queue Pointers
struct Node *front = NULL, *rear = NULL;

// Stack Pointer
struct Node* top = NULL;

// Queue Operations
void enqueue(int x) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = x;
    temp->next = NULL;
    if (rear == NULL) {
        front = rear = temp;
        return;
    }
    rear->next = temp;
    rear = temp;
}

int dequeue() {
    if (front == NULL) return -1;
    struct Node* temp = front;
    int data = temp->data;
    front = front->next;
    if (front == NULL) rear = NULL;
    free(temp);
    return data;
}

// Stack Operations
void push(int x) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = x;
    temp->next = top;
    top = temp;
}

int pop() {
    if (top == NULL) return -1;
    struct Node* temp = top;
    int data = temp->data;
    top = top->next;
    free(temp);
    return data;
}

// Logic to Reverse the Queue
void reverseQueue() {
    // Step 1: Dequeue everything to Stack
    while (front != NULL) {
        push(dequeue());
    }
    // Step 2: Pop everything back to Queue
    while (top != NULL) {
        enqueue(pop());
    }
}

int main() {
    int n, val;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        enqueue(val);
    }

    reverseQueue();

    // Print Reversed Queue
    struct Node* temp = front;
    while (temp != NULL) {
        printf("%d%s", temp->data, (temp->next ? " " : ""));
        temp = temp->next;
    }
    printf("\n");

    return 0;
}