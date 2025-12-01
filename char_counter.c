#include <stdio.h>

// Declaration of function prototype
int count_chars(char *ptr);

int main(){
    // Variable declarations
    char str[100];
    
    int length;

    // Input
    printf("Enter a string: ");
    fflush(stdout); // Ensure prompt is displayed
    scanf("%s", str);

    // Function call
    length = count_chars(str);

    // Output
    printf("The length of the string is: %d\n", length);

    return 0;
}

// Function definition
int count_chars(char *ptr){
    int count = 0;
    // Loop until the end of the string (null terminator)
    while(*ptr != '\0'){
        count++;
        ptr++; // Move pointer to the next character
    }
    return count;
}