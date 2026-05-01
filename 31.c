#include <stdio.h>
#include <stdlib.h>

#define MAX 100

// Stack structure
struct Stack {
    int items[MAX];
    int top;
};

// Initialize stack
void initStack(struct Stack* s) {
    s->top = -1;
}

// Check if stack is full
int isFull(struct Stack* s) {
    return s->top == MAX - 1;
}

// Check if stack is empty
int isEmpty(struct Stack* s) {
    return s->top == -1;
}

// Push operation
void push(struct Stack* s, int value) {
    if (isFull(s)) {
        return; // Stack Overflow
    }
    s->items[++(s->top)] = value;
}

// Pop operation
void pop(struct Stack* s) {
    if (isEmpty(s)) {
        printf("Stack Underflow\n");
        return;
    }
    printf("%d\n", s->items[s->top--]);
}

// Display operation
void display(struct Stack* s) {
    if (isEmpty(s)) {
        return;
    }
    for (int i = s->top; i >= 0; i--) {
        printf("%d", s->items[i]);
        if (i > 0) printf(" ");
    }
    printf("\n");
}

int main() {
    struct Stack s;
    initStack(&s);

    int n, choice, value;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 0; i < n; i++) {
        scanf("%d", &choice);
        if (choice == 1) {
            scanf("%d", &value);
            push(&s, value);
        } else if (choice == 2) {
            pop(&s);
        } else if (choice == 3) {
            display(&s);
        }
    }

    return 0;
}