#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, new_n, *arr;

    printf("Enter initial array size: ");
    scanf("%d", &n);

    arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter new size: ");
    scanf("%d", &new_n);

    arr = (int *)realloc(arr, new_n * sizeof(int));
    if (arr == NULL) {
        printf("Memory reallocation failed!\n");
        return 1;
    }

    printf("Enter %d new elements:\n", new_n - n);
    for (int i = n; i < new_n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Final array: ");
    for (int i = 0; i < new_n; i++) {
        printf("%d ", arr[i]);
    }

    free(arr);
    return 0;
}
