#include <stdio.h>

int main() {
    printf("Welcome! This is a simple calculator\n");
    printf("====================================\n");

    int x, z;
    char operator;

    printf("Enter the number-1: ");
    scanf("%d", &x);

    printf("Enter the operator (+, -, *, /): ");
    scanf(" %c", &operator); // 

    printf("Enter the number-2: ");
    scanf("%d", &z);

    switch(operator) {
        case '+': {
            int result = x + z;
            printf("Result: %d\n", result);
            break;
        }
        case '-': {
            int result = x - z;
            printf("Result: %d\n", result);
            break;
        }
        case '*': {
            int result = x * z;
            printf("Result: %d\n", result);
            break;
        }
        case '/': {
            if(z == 0) {
                printf("You can't divide by zero!\n");
            } else {
                int result = x / z;
                printf("Result: %d\n", result);
            }
            break;
        }
        default:
            printf("Invalid operator!\n");
    }

    return 0;
}
