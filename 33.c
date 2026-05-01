#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char item) {
    if (top >= MAX - 1) return;
    stack[++top] = item;
}

char pop() {
    if (top == -1) return -1;
    return stack[top--];
}

// Function to return precedence of operators
int precedence(char symbol) {
    if (symbol == '^') return 3;
    if (symbol == '*' || symbol == '/') return 2;
    if (symbol == '+' || symbol == '-') return 1;
    return 0;
}

void infixToPostfix(char infix[], char postfix[]) {
    int i, j = 0;
    char item, x;

    push('(');
    strcat(infix, ")"); // Add ')' to end of infix expression

    for (i = 0; infix[i] != '\0'; i++) {
        item = infix[i];

        if (item == '(') {
            push(item);
        } else if (isalnum(item)) {
            postfix[j++] = item; // If operand, add to result
        } else if (item == ')') {
            x = pop();
            while (x != '(') {
                postfix[j++] = x;
                x = pop();
            }
        } else { // Operator encountered
            while (precedence(stack[top]) >= precedence(item)) {
                postfix[j++] = pop();
            }
            push(item);
        }
    }
    postfix[j] = '\0';
}

int main() {
    char infix[MAX], postfix[MAX];
    
    // Example Input: A+B*C
    scanf("%s", infix);

    infixToPostfix(infix, postfix);
    printf("%s\n", postfix);

    return 0;
}