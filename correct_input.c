#include <stdio.h>
//Function prototype to check if the input is within the range of 1 - 10
void checkRange(int number);
int main(){
    int number;

    do{
        printf("Please enter a number between 1 and 10 ->");
        fflush(stdout);
        scanf("%d", &number);
        checkRange(number);
    }while(number < 1 || number > 10);
    printf("The number is %d", number);
    return 0;
}
void checkRange(int number){
    if(number < 1 || number > 10){
        printf("The number is not within the range of 1 - 10\n");
    }
}