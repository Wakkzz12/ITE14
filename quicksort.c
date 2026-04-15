#include <stdio.h>
#include <time.h>

// Function prototypes
void swap(int *x, int *y);
void quicksort(int arr[], int length);
void quicksort_recu(int arr[], int low, int high);
int partition(int arr[], int low, int high);
void print_array(int arr[], int length);

int main() {
    // Example array
    int arr[] = {10, 7, 8, 9, 1, 5, 3, 6, 4, 2};
    int length = sizeof(arr) / sizeof(arr[0]);

    printf("Original array:\n");
    print_array(arr, length);

    // Record the start time
    clock_t start = clock();

    // Perform quicksort
    quicksort(arr, length);

    // Record the end time
    clock_t end = clock();

    // Calculate and print the elapsed time in seconds
    double elapsed_time = (double)(end - start) / CLOCKS_PER_SEC;
    printf("\nSorted array:\n");
    print_array(arr, length);

    printf("\nExecution time: %.6f seconds\n", elapsed_time);

    return 0;
}

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

void quicksort(int arr[], int length) {
    quicksort_recu(arr, 0, length - 1);
}

void quicksort_recu(int arr[], int low, int high) {
    if (low < high) {
        int pivot_index = partition(arr, low, high);
        quicksort_recu(arr, low, pivot_index - 1);
        quicksort_recu(arr, pivot_index + 1, high);
    }
}

int partition(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low;

    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            swap(&arr[i], &arr[j]);
            i++;
        }
    }
    swap(&arr[i], &arr[high]);
    return i;
}

void print_array(int arr[], int length) {
    for (int i = 0; i < length; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
