#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

// Function to create a new node
struct Node* createNode(int data) {
    if (data == -1) return NULL;
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Function to build the tree from level-order input array
struct Node* buildTree(int arr[], int n) {
    if (n == 0 || arr[0] == -1) return NULL;
    struct Node* root = createNode(arr[0]);
    struct Node* queue[n];
    int front = 0, rear = 0;
    queue[rear++] = root;
    
    int i = 1;
    while (i < n && front < rear) {
        struct Node* current = queue[front++];
        if (current == NULL) continue;

        // Add left child
        current->left = createNode(arr[i++]);
        if (current->left) queue[rear++] = current->left;
        
        // Add right child
        if (i < n) {
            current->right = createNode(arr[i++]);
            if (current->right) queue[rear++] = current->right;
        }
    }
    return root;
}

// Function to print the Right View of the tree
void rightView(struct Node* root) {
    if (root == NULL) return;

    struct Node* queue[1000]; // Assuming max 1000 nodes
    int front = 0, rear = 0;
    queue[rear++] = root;

    while (front < rear) {
        int levelSize = rear - front; // Number of nodes at current level

        for (int i = 0; i < levelSize; i++) {
            struct Node* current = queue[front++];

            // If it's the last node of the current level, print it
            if (i == levelSize - 1) {
                printf("%d ", current->data);
            }

            if (current->left) queue[rear++] = current->left;
            if (current->right) queue[rear++] = current->right;
        }
    }
}

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    
    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    struct Node* root = buildTree(arr, n);
    rightView(root);
    printf("\n");

    return 0;
}