#include <stdio.h>

void swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main(){
    int a, b;
    int *ptr1 = &a;
    int *ptr2 = &b;

    printf("Enter the first integer: ");
    scanf("%d", ptr1);
    printf("Enter the second integer: ");
    scanf("%d", ptr2);

    printf("Original value of first integer: %d\nOriginal value of second integer: %d\n", *ptr1, *ptr2);

    swap(ptr1, ptr2);

    printf("Value of first integer after swap: %d\nValue of second integer after swap: %d\n", *ptr1, *ptr2);

    return 0;
}