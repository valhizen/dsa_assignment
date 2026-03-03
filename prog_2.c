#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

#define MAX 256

// operator stack
char opStack[MAX];
int opTop = -1;

// value stack for evaluation
double valStack[MAX];
int valTop = -1;

void pushOp(char c) { opStack[++opTop] = c; }
char popOp() { return opStack[opTop--]; }
char peekOp() { return opStack[opTop]; }

void pushVal(double v) { valStack[++valTop] = v; }
double popVal() { return valStack[valTop--]; }

int getPrecedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    if (op == '^') return 3;
    return 0;
}

int isOperator(char c) {
    return (c == '+' || c == '-' || c == '*' || c == '/' || c == '^');
}

// convert infix to postfix using shunting yard
void infixToPostfix(char *infix, char *postfix) {
    opTop = -1;
    int j = 0;
    int i;

    for (i = 0; infix[i] != '\0'; i++) {
        char c = infix[i];

        if (c == ' ') continue;

        // if its a number
        if (isdigit(c)) {
            while (isdigit(infix[i])) {
                postfix[j++] = infix[i++];
            }
            postfix[j++] = ' ';
            i--;
        }
        // if its a variable like A, B etc
        else if (isalpha(c)) {
            postfix[j++] = c;
            postfix[j++] = ' ';
        }
        else if (c == '(') {
            pushOp(c);
        }
        else if (c == ')') {
            while (opTop >= 0 && peekOp() != '(') {
                postfix[j++] = popOp();
                postfix[j++] = ' ';
            }
            if (opTop >= 0) popOp(); // remove (
        }
        else if (isOperator(c)) {
            while (opTop >= 0 && peekOp() != '(' &&
                   getPrecedence(peekOp()) >= getPrecedence(c)) {
                postfix[j++] = popOp();
                postfix[j++] = ' ';
            }
            pushOp(c);
        }
    }

    // pop remaining operators
    while (opTop >= 0) {
        postfix[j++] = popOp();
        postfix[j++] = ' ';
    }
    if (j > 0 && postfix[j-1] == ' ') j--;
    postfix[j] = '\0';
}

double doOperation(double a, double b, char op) {
    switch(op) {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return a / b;
        case '^': {
            double r = 1;
            int k;
            for (k = 0; k < (int)b; k++) r *= a;
            return r;
        }
    }
    return 0;
}

// evaluate postfix expression (only works with numbers)
double evaluatePostfix(char *postfix) {
    valTop = -1;
    int i;

    for (i = 0; postfix[i] != '\0'; i++) {
        if (postfix[i] == ' ') continue;

        if (isdigit(postfix[i])) {
            double num = 0;
            while (isdigit(postfix[i])) {
                num = num * 10 + (postfix[i] - '0');
                i++;
            }
            pushVal(num);
        }
        else if (isOperator(postfix[i])) {
            double b = popVal();
            double a = popVal();
            pushVal(doOperation(a, b, postfix[i]));
        }
    }
    return popVal();
}

int main() {
    char postfix[MAX];

    printf("=== Infix to Postfix Converter ===\n\n");

    // test cases
    char *tests[] = {"3+4*2/(1-5)", "10+2*6", "(2+3)*(5-1)", "A+B*C-D/E"};
    int numTests = 4;
    int i;

    for (i = 0; i < numTests; i++) {
        printf("Infix:   %s\n", tests[i]);
        infixToPostfix(tests[i], postfix);
        printf("Postfix: %s\n", postfix);

        // check if it has variables
        int hasVar = 0;
        int j;
        for (j = 0; tests[i][j]; j++) {
            if (isalpha(tests[i][j])) { hasVar = 1; break; }
        }
        if (!hasVar)
            printf("Result:  %.2f\n", evaluatePostfix(postfix));
        else
            printf("(has variables, cant evaluate)\n");
        printf("\n");
    }

    // user input
    char input[MAX];
    printf("Enter expression (q to quit): ");
    while (fgets(input, MAX, stdin)) {
        input[strcspn(input, "\n")] = '\0';
        if (strcmp(input, "q") == 0) break;

        infixToPostfix(input, postfix);
        printf("Postfix: %s\n", postfix);

        int hasVar = 0, j;
        for (j = 0; input[j]; j++)
            if (isalpha(input[j])) { hasVar = 1; break; }
        if (!hasVar)
            printf("Result: %.2f\n", evaluatePostfix(postfix));

        printf("\nEnter expression (q to quit): ");
    }

    return 0;
}
