#include <stdio.h>

int main(void) {
    double firstNumber, secondNumber;
    char operation;

    printf("Enter an operation (+, -, *, /): ");
    scanf(" %c", &operation);

    printf("Enter two numbers: ");
    scanf("%lf %lf", &firstNumber, &secondNumber);

    switch (operation) {
        case '+':
            printf("Result: %.2f\n", firstNumber + secondNumber);
            break;

        case '-':
            printf("Result: %.2f\n", firstNumber - secondNumber);
            break;

        case '*':
            printf("Result: %.2f\n", firstNumber * secondNumber);
            break;

        case '/':
            if (secondNumber != 0) {
                printf("Result: %.2f\n", firstNumber / secondNumber);
            } else {
                printf("Error: Cannot divide by zero.\n");
            }
            break;

        default:
            printf("Invalid operation.\n");
    }

    return 0;
}