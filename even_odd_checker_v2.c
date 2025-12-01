#include <stdio.h>

int main(){
    //Variable declaration
    int num;

    //Ask user for input 
    printf("Please enter number:");
    fflush(stdout);
    scanf("%d", &num);

    //Check if number is even or odd with an if statement
    if(num % 2 == 0){
        printf("The Number %d is even\n", num);
    }else{
        printf("The Number %d is odd\n", num);
    }

    return 0;
}