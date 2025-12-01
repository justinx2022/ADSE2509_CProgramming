#include <stdio.h>
#include <stdlib.h>
int main(){
    int arr[5];
    int *ptr;
    int n, sum = 0, max, min;
    float avg;

    printf("Enter 5 numbers:\n");
    for(n = 0; n < 5; n++){
        scanf("%d", (ptr + n));//Pointer arithemetic input
    }
    printf("\nValues and Addresses:\n");
    for(n = 0; n < 5; n++){
        printf("Element %d: value = %d, adress = %p\n", n + 1, *(ptr + n), (ptr + n));
    }
    //Intialize sum, max, min using first element
    sum = *ptr;
    max = *ptr;
    min = *ptr;

    //Compute using pointer arithmetic
    for(n = 1; n < 5; n++){
        sum += *(ptr + n);
        if(*(ptr + n) > max){
            max = *(ptr + n);
        }
        if(*(ptr + n) < min){
            min = *(ptr + n);
        }

    avg = sum / 5.0;
    printf("\nSum: %d\n", sum);
    printf("Average: %.2f\n", avg);
    printf("Maximum: %d\n", max);
    printf("Minimum: %d\n", min);

    }





    return 0;

}
