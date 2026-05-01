#include <stdio.h>
#include <stdlib.h>

#define MAX 1000

// Stack structure using an array
struct Stack {
    int items[MAX];
    int top;
};

// Initialize the stack
void initStack(struct Stack* s) {
    s->top = -1;
}

// Push operation
void push(struct Stack* s, int value) {
    if (s->top == MAX - 1) return; // Stack Overflow
    s->items[++(s->top)] = value;
}

// Pop operation
void pop(struct Stack* s) {
    if (s->top == -1) return; // Stack Underflow
    s->top--;
}

// Display remaining elements from top to bottom
void display(struct Stack* s) {
    for (int i = s->top; i >= 0; i--) {
        printf("%d", s->items[i]);
        if (i > 0) printf(" ");
    }
    printf("\n");
}

int main() {
    struct Stack s;
    initStack(&s);
    
    int n, m, value;

    // 1. Input number of elements to push
    if (scanf("%d", &n) != 1) return 0;

    // 2. Push n elements onto the stack
    for (int i = 0; i < n; i++) {
        scanf("%d", &value);
        push(&s, value);
    }

    // 3. Input number of elements to pop
    if (scanf("%d", &m) != 1) return 0;

    // 4. Perform m pop operations
    for (int i = 0; i < m; i++) {
        pop(&s);
    }

    // 5. Display remaining elements
    display(&s);

    return 0;
}