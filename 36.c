#include <stdio.h>
#include <stdlib.h>

// Structure for the Circular Queue
struct CircularQueue {
    int *arr;
    int front;
    int rear;
    int size;
    int count;
};

struct CircularQueue* createQueue(int n) {
    struct CircularQueue* q = (struct CircularQueue*)malloc(sizeof(struct CircularQueue));
    q->size = n;
    q->arr = (int*)malloc(sizeof(int) * n);
    q->front = 0;
    q->rear = -1;
    q->count = 0;
    return q;
}
void enqueue(struct CircularQueue* q, int value) {
    if (q->count == q->size) return; // Queue Full
    
    q->rear = (q->rear + 1) % q->size;
    q->arr[q->rear] = value;
    q->count++;
}
void dequeue(struct CircularQueue* q) {
    if (q->count == 0) return; // Queue Empty
    
    q->front = (q->front + 1) % q->size;
    q->count--;
}
void display(struct CircularQueue* q) {
    for (int i = 0; i < q->count; i++) {
        int index = (q->front + i) % q->size;
        printf("%d", q->arr[index]);
        if (i < q->count - 1) printf(" ");
    }
    printf("\n");
}

int main() {
    int n, m, val;
    if (scanf("%d", &n) != 1) return 0;
    struct CircularQueue* q = createQueue(n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        enqueue(q, val);
    }
    scanf("%d", &m);
    for (int i = 0; i < m; i++) {
        dequeue(q);
    }
    display(q);

    // Free memory
    free(q->arr);
    free(q);

    return 0;
}