#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 256

// stack structure
char stack[MAX];
int top = -1;

void push(char c) {
    if (top >= MAX - 1) {
        printf("stack overflow\n");
        return;
    }
    stack[++top] = c;
}

char pop() {
    if (top == -1) return '\0';
    return stack[top--];
}

// check if brackets match
int isMatch(char open, char close) {
    if (open == '(' && close == ')') return 1;
    if (open == '{' && close == '}') return 1;
    if (open == '[' && close == ']') return 1;
    return 0;
}

int checkBalanced(char expr[]) {
    top = -1; // reset stack
    int i;

    for (i = 0; expr[i] != '\0'; i++) {
        char c = expr[i];

        if (c == '(' || c == '{' || c == '[') {
            push(c);
        }
        else if (c == ')' || c == '}' || c == ']') {
            if (top == -1) {
                return 0; // nothing to match with
            }
            char t = pop();
            if (!isMatch(t, c)) {
                return 0;
            }
        }
    }

    // if stack is empty then balanced
    if (top == -1)
        return 1;
    else
        return 0;
}

int main() {
    // test expressions from assignment
    char test1[] = "a+(b-c)*(d";
    char test2[] = "m+[a-b*(c+d*{m})]";
    char test3[] = "a+(b-c)";

    printf("Expression: %s\n", test1);
    if (checkBalanced(test1))
        printf("Result: Balanced\n");
    else
        printf("Result: Not Balanced\n");

    printf("\nExpression: %s\n", test2);
    if (checkBalanced(test2))
        printf("Result: Balanced\n");
    else
        printf("Result: Not Balanced\n");

    printf("\nExpression: %s\n", test3);
    if (checkBalanced(test3))
        printf("Result: Balanced\n");
    else
        printf("Result: Not Balanced\n");

    // user input
    char input[MAX];
    printf("\nEnter an expression (q to quit): ");
    while (fgets(input, MAX, stdin) != NULL) {
        input[strcspn(input, "\n")] = '\0';
        if (strcmp(input, "q") == 0) break;

        if (checkBalanced(input))
            printf("Result: Balanced\n");
        else
            printf("Result: Not Balanced\n");
        printf("Enter an expression (q to quit): ");
    }

    return 0;
}
