#include <stdio.h>

int main()
{
    float a, b, result;
    char op;

    printf("Enter first operand: ");
    scanf("%f", &a);

    printf("Enter second operand: ");
    scanf("%f", &b);

    printf("Enter operator (+ - * /): ");
    scanf(" %c", &op);

    switch (op)
    {
        case '+':
            result = a + b;
            printf("Result = %.2f", result);
            break;

        case '-':
            result = a - b;
            printf("Result = %.2f", result);
            break;

        case '*':
            result = a * b;
            printf("Result = %.2f", result);
            break;

        case '/':
            if (b != 0)
                printf("Result = %.2f", a / b);
            else
                printf("Division by zero not allowed");
            break;

        default:
            printf("Invalid operator");
    }

    return 0;
}