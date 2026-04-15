#include <stdio.h>
#include <stdlib.h>


int max_number(int *arr, int size){
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];       
        }
    }

    return max;
}
int main(){
    
    int size;
    int *arr;

    printf("Enter the size of your array: ");
    scanf("%d", &size);

    arr = malloc(size * sizeof(int));
    if (arr == NULL){
        printf("Memory allocation failed!\n");
        exit(0);
    }

    printf("Enter %d elements to your array: ", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("The maximum number on your array is: %d\n", max_number(arr, size));

    free(arr);

    return 0;
}