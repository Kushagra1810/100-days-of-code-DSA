#include <stdio.h>
#include <stdlib.h>

// Define the node structure
struct Node {
    int data;
    struct Node* next;
};

// Helper to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}
struct Node* mergeSortedLists(struct Node* l1, struct Node* l2) {
    struct Node dummy; // Temporary head
    struct Node* tail = &dummy;
    dummy.next = NULL;

    while (l1 != NULL && l2 != NULL) {
        if (l1->data <= l2->data) {
            tail->next = l1;
            l1 = l1->next;
        } else {
            tail->next = l2;
            l2 = l2->next;
        }
        tail = tail->next;
    }
    if (l1 != NULL) tail->next = l1;
    else tail->next = l2;

    return dummy.next;
}

int main() {
    int n, m, val;
    struct Node *list1 = NULL, *tail1 = NULL;
    struct Node *list2 = NULL, *tail2 = NULL;

    if (scanf("%d", &n) && n > 0) {
        for (int i = 0; i < n; i++) {
            scanf("%d", &val);
            struct Node* newNode = createNode(val);
            if (!list1) list1 = tail1 = newNode;
            else { tail1->next = newNode; tail1 = newNode; }
        }
    }
    if (scanf("%d", &m) && m > 0) {
        for (int i = 0; i < m; i++) {
            scanf("%d", &val);
            struct Node* newNode = createNode(val);
            if (!list2) list2 = tail2 = newNode;
            else { tail2->next = newNode; tail2 = newNode; }
        }
    }
    struct Node* mergedHead = mergeSortedLists(list1, list2);
    struct Node* temp = mergedHead;
    while (temp != NULL) {
        printf("%d", temp->data);
        if (temp->next != NULL) printf(" ");
        temp = temp->next;
    }
    printf("\n");

    return 0;
}