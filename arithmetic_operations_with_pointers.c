\
#include <stdio.h>
#include <stdlib.h>

int main(){
    int arr[5];
    int *ptr;
    int n, sum = 0, max, min;
    float avg;

    ptr = arr; // ✅ make ptr point to the array

    printf("Enter 5 numbers:\n");
    for(n = 0; n < 5; n++){
        scanf("%d", (ptr + n)); // use pointer arithmetic to store input
    }

    printf("\nValues and Addresses:\n");
    for(n = 0; n < 5; n++){
        printf("Element %d: value = %d, address = %p\n", n + 1, *(ptr + n), (ptr + n));
    }

    sum = *ptr;
    max = *ptr;
    min = *ptr;

    for(n = 1; n < 5; n++){
        sum += *(ptr + n);
        if(*(ptr + n) > max) max = *(ptr + n);
        if(*(ptr + n) < min) min = *(ptr + n);
    }

    avg = sum / 5.0;

    printf("\nSum: %d\n", sum);
    printf("Average: %.2f\n", avg);
    printf("Maximum: %d\n", max);
    printf("Minimum: %d\n", min);

    return 0;
}

