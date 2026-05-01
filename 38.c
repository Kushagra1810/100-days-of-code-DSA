#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100

typedef struct {
    int arr[MAX];
    int front;
    int rear;
    int count;
} Deque;

void initDeque(Deque* dq) {
    dq->front = 0;
    dq->rear = MAX - 1;
    dq->count = 0;
}

void push_front(Deque* dq, int val) {
    if (dq->count == MAX) return;
    dq->front = (dq->front - 1 + MAX) % MAX;
    dq->arr[dq->front] = val;
    dq->count++;
}

void push_back(Deque* dq, int val) {
    if (dq->count == MAX) return;
    dq->rear = (dq->rear + 1) % MAX;
    dq->arr[dq->rear] = val;
    dq->count++;
}

void pop_front(Deque* dq) {
    if (dq->count == 0) return;
    dq->front = (dq->front + 1) % MAX;
    dq->count--;
}

void pop_back(Deque* dq) {
    if (dq->count == 0) return;
    dq->rear = (dq->rear - 1 + MAX) % MAX;
    dq->count--;
}

void display(Deque* dq) {
    if (dq->count == 0) {
        printf("Empty\n");
        return;
    }
    for (int i = 0; i < dq->count; i++) {
        printf("%d", dq->arr[(dq->front + i) % MAX]);
        if (i < dq->count - 1) printf(" ");
    }
    printf("\n");
}

int main() {
    Deque dq;
    initDeque(&dq);
    
    int n, val;
    char op[20];
    
    // Example: Read number of operations
    if (scanf("%d", &n) != 1) return 0;
    
    for (int i = 0; i < n; i++) {
        scanf("%s", op);
        if (strcmp(op, "push_back") == 0) {
            scanf("%d", &val);
            push_back(&dq, val);
        } else if (strcmp(op, "push_front") == 0) {
            scanf("%d", &val);
            push_front(&dq, val);
        } else if (strcmp(op, "pop_front") == 0) {
            pop_front(&dq);
        } else if (strcmp(op, "pop_back") == 0) {
            pop_back(&dq);
        }
    }
    
    display(&dq);
    return 0;
}