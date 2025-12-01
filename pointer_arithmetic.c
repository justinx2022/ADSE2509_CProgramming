//C program that demonstrates point arithmetic operations//
#include <stdio.h>
#include <stdlib.h>

int main() {
//Variables to be used in the program
   int arr[]={5,10,15,20,25},n;
   int *ptr_arr = arr//Declar a pointer to the first element in the integer array

   //Use for loop to display the original elements normally
   for(n=0;n<sizeof(arr)/sizeof(arr(0));n++)
    printf("\nNormal access of %d\tPointer Access %d", arr(n), *(ptr_arr + n))
//Pointer arithmetic operations
   for (n = 0, n < sizeof(arr) / sizeof(arr)(0); n++)
    printf("Adress of element %2d %p\tValue of element %d: %2d", n + 1,ptr_arr + n, n + 1,(*ptr_arr + n));
//Subtrations

    return 0;
}

