#include <stdio.h>
float celsiustoFerenheit(float celsius);

int main(){
    //Variable declarations
    float celsius, ferenheit;

    //Imput
    printf("Enter temperature in Celsius:");
    fflush(stdout);
    scanf("%f", &celsius);

    //Function call
    ferenheit = celsiustoFerenheit(celsius);

    //Output
    printf("Temperature in Ferenheit: %.2f", ferenheit);
    return 0;
}
float celsiustoFerenheit(float celsius){
    return (celsius * 9/5) + 32;
}