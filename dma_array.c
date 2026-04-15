#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    float sum = 0.0, average;
    int *arr;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    arr = malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        exit(0);
    }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }

    average = sum / n;

    printf("The average of the array is: %.2f\n", average);

    free(arr);

    return 0;
}
