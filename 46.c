#include <stdio.h>
#include <stdlib.h>

// Structure for a Binary Tree Node
struct Node {
    int data;
    struct Node *left, *right;
};

// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Function to perform Level Order Traversal
void printLevelOrder(struct Node* root) {
    if (root == NULL) return;

    // Create a simple array-based queue for pointers
    struct Node* queue[1000]; 
    int front = 0, rear = 0;

    // Enqueue Root
    queue[rear++] = root;

    while (front < rear) {
        // Dequeue node
        struct Node* tempNode = queue[front++];

        printf("%d ", tempNode->data);

        // Enqueue left child
        if (tempNode->left != NULL) {
            queue[rear++] = tempNode->left;
        }

        // Enqueue right child
        if (tempNode->right != NULL) {
            queue[rear++] = tempNode->right;
        }
    }
}

int main() {
    struct Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);

    printf("Level Order Traversal: ");
    printLevelOrder(root);
    printf("\n");

    return 0;
}