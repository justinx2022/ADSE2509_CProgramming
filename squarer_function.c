#include <stdio.h>



int main()
{
    int i;
    for(i = 1; i <= 10; i++){
        printf("\n Square of %2d is %3d", i, squarer(i));
    }

    return 0;
}//end of function main
//function definition of the squarer() function.
int squarer(int x){
    int j;
    return x * x;
}//end of function squarer
