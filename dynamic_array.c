#include <stdio.h>
#include <stdlib.h>
int main(){
    //Variable declarations
    int *arr;
    int n, i;

    //Input
    printf("Enter size of array");
    fflush(stdout);
    scanf("%d", &n);

    //Dynaminc memory allocation
    arr = (int*)malloc(n*sizeof(int));
    if(arr == NULL){
        printf("Memory allocation failed");
        return 1;
    }
    for(i = 0; i < n; i++){
        arr[i] = i * 10;
        printf("%d ", arr[i]);
    }
    free(arr);
    return 0;
}