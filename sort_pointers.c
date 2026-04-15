#include <stdio.h>

#define MAX_SIZE 100

/* Function declarations */
void inputArray(int *arr, int size);
void printArray(int *arr, int size);
void sort(int *arr, int size, int (*compare)(int, int));

/* Sort comparison functions */
int sortAscending(int a, int b);
int sortDescending(int a, int b);

int main() {
    int arr[MAX_SIZE];
    int size;

    printf("Enter array size: ");
    scanf("%d", &size);
    printf("Enter elements in array: ");
    inputArray(arr, size);

    printf("\nElements before sorting: ");
    printArray(arr, size);

    printf("\nArray in ascending order: ");
    sort(arr, size, sortAscending);
    printArray(arr, size);

    printf("\nArray in descending order: ");
    sort(arr, size, sortDescending);
    printArray(arr, size);

    return 0;
}

void inputArray(int *arr, int size) {
    for (int i = 0; i < size; i++)
        scanf("%d", &arr[i]);
}

void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int sortAscending(int a, int b) {
    return a > b;  // Return 1 if swap needed
}

int sortDescending(int a, int b) {
    return a < b;  // Return 1 if swap needed
}

void sort(int *arr, int size, int (*compare)(int, int)) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (compare(arr[j], arr[j + 1])) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
