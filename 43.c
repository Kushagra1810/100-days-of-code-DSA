#include <stdio.h>
#include <stdlib.h>

// Structure for a Binary Tree Node
struct Node {
    int data;
    struct Node *left, *right;
};

// Function to create a new node
struct Node* createNode(int val) {
    if (val == -1) return NULL;
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Function to print Inorder Traversal
void printInorder(struct Node* root) {
    if (root == NULL) return;
    printInorder(root->left);
    printf("%d ", root->data);
    printInorder(root->right);
}

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;

    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Level order construction using a queue
    struct Node* root = createNode(arr[0]);
    if (root == NULL) return 0;

    struct Node** queue = (struct Node**)malloc(sizeof(struct Node*) * n);
    int front = 0, rear = 0;
    queue[rear++] = root;

    int i = 1;
    while (i < n && front < rear) {
        struct Node* current = queue[front++];

        // Process Left Child
        if (i < n) {
            current->left = createNode(arr[i++]);
            if (current->left != NULL) {
                queue[rear++] = current->left;
            }
        }

        // Process Right Child
        if (i < n) {
            current->right = createNode(arr[i++]);
            if (current->right != NULL) {
                queue[rear++] = current->right;
            }
        }
    }

    // Output the result
    printInorder(root);
    printf("\n");

    free(queue);
    return 0;
}