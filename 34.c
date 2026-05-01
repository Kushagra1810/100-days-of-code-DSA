#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

// Structure for a stack node
struct Node {
    int data;
    struct Node* next;
};

// Function to push an element onto the stack
void push(struct Node** top, int val) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (!newNode) return;
    newNode->data = val;
    newNode->next = *top;
    *top = newNode;
}

// Function to pop an element from the stack
int pop(struct Node** top) {
    if (*top == NULL) return 0;
    struct Node* temp = *top;
    int val = temp->data;
    *top = (*top)->next;
    free(temp);
    return val;
}

int evaluatePostfix(char* exp) {
    struct Node* stack = NULL;

    for (int i = 0; exp[i]; i++) {
        // Skip whitespace
        if (exp[i] == ' ') continue;

        // If character is a digit, push it
        if (isdigit(exp[i])) {
            push(&stack, exp[i] - '0');
        } 
        // If character is an operator, pop two elements and operate
        else {
            int val2 = pop(&stack);
            int val1 = pop(&stack);
            switch (exp[i]) {
                case '+': push(&stack, val1 + val2); break;
                case '-': push(&stack, val1 - val2); break;
                case '*': push(&stack, val1 * val2); break;
                case '/': push(&stack, val1 / val2); break;
            }
        }
    }
    return pop(&stack);
}

int main() {
    char exp[100];
    scanf("%[^\n]s", exp);

    printf("%d\n", evaluatePostfix(exp));

    return 0;
}