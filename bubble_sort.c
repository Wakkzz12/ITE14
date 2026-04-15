#include <stdio.h>
#include <time.h>

// Function prototypes
void bubble_sort(int arr[], int length);
void print_array(int arr[], int length);

int main() {
    // Example array
    int arr[] = {10, 7, 8, 9, 1, 5, 3, 6, 4, 2};
    int length = sizeof(arr) / sizeof(arr[0]);

    printf("Original array:\n");
    print_array(arr, length);

    // Record the start time
    clock_t start = clock();

    // Perform bubble sort
    bubble_sort(arr, length);

    // Record the end time
    clock_t end = clock();

    // Calculate and print the elapsed time in seconds
    double elapsed_time = (double)(end - start) / CLOCKS_PER_SEC;
    printf("\nSorted array:\n");
    print_array(arr, length);

    printf("\nExecution time: %lf seconds\n", elapsed_time);

    return 0;
}

void bubble_sort(int arr[], int length) {
    for (int i = 0; i < length - 1; i++) {
        for (int j = 0; j < length - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap elements
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void print_array(int arr[], int length) {
    for (int i = 0; i < length; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
