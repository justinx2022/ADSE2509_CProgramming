#include <stdio.h>

int main() {
    int num1 = 5, num2 = 7;  // Two integer variables
    int *ptr_num1;           // Pointer to an integer
    int num3;                // Another integer variable

    // Make ptr_num1 point to num1
    ptr_num1 = &num1;

    // Assign the value of num1 (via pointer) to num3
    num3 = *ptr_num1;

    // Create a pointer to num3
    int *ptr_num3 = &num3;

    // Display initial values and memory addresses
    printf("The original value in num1 is %d and it's stored at address: %x\n", num1, ptr_num1);
    printf("The original value in num3 is %d and it's stored at address: %x\n", num3, ptr_num3);

    // Re-assign num1 directly
    num1 = 8;
    printf("\nAfter modifying num1 directly:\n");
    printf("The modified value in num1 is %d and it's stored at address: %x\n", num1, ptr_num1);

    // Re-assign num3 using its pointer
    *ptr_num3 = 4;
    printf("\nAfter modifying num3 through its pointer:\n");
    printf("The modified value in num3 is %d and it's stored at address: %x\n", num3, ptr_num3);

    return 0;
}

