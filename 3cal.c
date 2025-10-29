# include <stdio.h>

int main(){
float num_1, num_2, result;
char operator;

printf("INPUT FIRST NUMBER: ");
fflush(stdout);
scanf("%f", num_1);

printf("INPUT OPERATOR(+, -, *, /,): ");
fflush(stdout);
scanf(" %c", operator);

printf("INPUT SECOND NUMBER: ");
fflush(stdout);
scanf("%f", num_2);

switch(operator){
    case '+':
        result = num_1 + num_2;
    case '-':
        result = num_1 - num_2;
    case '*':
        result = num_1 * num_2;
    case '/':
        if(num_2 != 0){
            result = num_1 / num_2;
        }else{
            printf("ERROR: DIVISION BY ZERO!");
            fflush(stdout);
            return 1;
        }
    default:
        printf("ERROR: INVALID OPERATOR");
        fflush(stdout);
        return 1;
printf("%.2f %c %.2f = %.2f \n", num_1, operator, num_2, result);

}
return 0;
}
