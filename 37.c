#include <stdio.h>
#include <string.h>

#define MAX 100

int pq[MAX];
int size = 0;

// Function to insert an element based on priority
void insert(int x) {
    if (size == MAX) return;

    int i = size - 1;
    // Shift elements to make room for x
    // Keeping array in descending order so smallest is at the end
    while (i >= 0 && pq[i] < x) {
        pq[i + 1] = pq[i];
        i--;
    }
    pq[i + 1] = x;
    size++;
}

// Function to remove the highest priority element (smallest value)
void delete() {
    if (size == 0) {
        printf("-1\n");
        return;
    }
    printf("%d\n", pq[size - 1]);
    size--;
}

// Function to view the highest priority element
void peek() {
    if (size == 0) {
        printf("-1\n");
        return;
    }
    printf("%d\n", pq[size - 1]);
}

int main() {
    int n, x;
    char op[20];

    if (scanf("%d", &n) != 1) return 0;

    for (int i = 0; i < n; i++) {
        scanf("%s", op);
        if (strcmp(op, "insert") == 0) {
            scanf("%d", &x);
            insert(x);
        } else if (strcmp(op, "delete") == 0) {
            delete();
        } else if (strcmp(op, "peek") == 0) {
            peek();
        }
    }

    return 0;
}