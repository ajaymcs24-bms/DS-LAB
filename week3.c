#include <stdio.h>
#include <ctype.h> // For isdigit()

#define MAX 50
int stack[MAX];
int top = -1;

void push(int x) {
    stack[++top] = x;
}

int pop() {
    return stack[top--];
}

int main() {
    char exp[20];
    char *ptr;
    int n1, n2, n3;

    printf("Enter postfix expression: ");
    scanf("%s", exp);

    ptr = exp;
    while (*ptr != '\0') {  // Fix: Check for end of string
        if (isdigit(*ptr)) {  // Check if the current character is a digit
            n3 = *ptr - '0';  // Convert character to integer
            push(n3);
        } else {  // If it's an operator
            n1 = pop();  // Pop two operands
            n2 = pop();
            switch (*ptr) {
                case '+':
                    n3 = n2 + n1;
                    break;
                case '-':
                    n3 = n2 - n1;
                    break;
                case '*':
                    n3 = n2 * n1;
                    break;
                case '/':
                    if (n1 == 0) {
                        printf("Error: Division by zero!\n");
                        return 1;
                    }
                    n3 = n2 / n1;
                    break;
                default:
                    printf("Error: Unsupported operator %c\n", *ptr);
                    return 1;
            }
            push(n3);  // Push the result of the operation
        }
        ptr++;  // Move to the next character
    }

    printf("Result: %d\n", pop());  // The final result should be the last element in the stack
    return 0;
}
