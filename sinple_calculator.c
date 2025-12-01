#include <stdio.h>

int main(){
    //Declare Variables to be used in the program
    int num1, num2;
    char operator;

    printf("-------------------\n");
    printf("SIMPLE CALCULATOR\n");
    printf("-------------------\n");

    //Ask user for first number
    printf("Please Enter First Number: ");
    fflush(stdout);
    scanf("%d", &num1);

    //Ask user for operator
    printf("Please enter the operator to be used +, -, /,*: ");
    fflush(stdout);
    scanf(" %c", &operator);

    //Ask user for the second number
    printf("Please enter second number: ");
    fflush(stdout);
    scanf("%d", &num2);

    //Using switch operator to perform the calculation
    switch(operator){
        case '+':
            printf("The sum of %d and %d is %d\n", num1, num2, num1+num2);
            break;
        case '-':
            printf("The difference of %d and %d is %d\n", num1, num2, num1-num2);
            break;
        case '/':
            if (num2 != 0) {
                printf("The quotient of %d and %d is %d\n", num1, num2, num1/num2);
            } else {
                printf("Error: Division by zero is not allowed.\n");
            }
            break;
        case '*':
            printf("The product of %d and %d is %d\n", num1, num2, num1*num2);
            break;
        default:
            printf("Invalid operator\n");

    }

     return 0;
}