#include <stdio.h>

void rev_arr(int *arr, int size){
    int *start = arr;
    int *end = arr + size -  1;

    while (start < end)
    {
        int temp = *start;
        *start = *end;
        *end = temp;
        *start++;
        *end--;
    }
    
}
int main(){

    int size;

    printf("Enter the size of your array: ");
    scanf("%d", &size);

    int arr[size];

    printf("Enter %d elements on your array: ", size);

    for(int i = 0; i < size; i++){
        scanf("%d", &arr[i]);
    }

    rev_arr(arr, size);

    printf("Reversed array: ");

    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}