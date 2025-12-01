#include <stdio.h>
#include <stdlib.h>

int main()
{
    double num_1, num_2, result;
    char operator;

    printf("Input First Number: ");
    if (scanf("%lf", &num_1) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    printf("Operator of choice ( + - * / ): ");
    /* leading space skips leftover newline */
    if (scanf(" %c", &operator) != 1) {
        printf("Invalid operator input\n");
        return 1;
    }

    printf("Input Second Number: ");
    if (scanf("%lf", &num_2) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    switch (operator) {
        case '+':
            result = num_1 + num_2;
            break;
        case '-':
            result = num_1 - num_2;
            break;
        case '*':
            result = num_1 * num_2;
            break;
        case '/':
            if (num_2 != 0) {
                result = num_1 / num_2;
            } else {
                printf("Error: Division by 0\n");
                return 1;
            }
            break;
        default:
            printf("Invalid Operator!\n");
            return 1;
    }

    printf("Result: %g\n", result);
    return 0;
}
