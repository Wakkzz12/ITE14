#include <stdio.h>

// Function to get the maximum number in the array
int getMax(int arr[], int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max)
            max = arr[i];
    }
    return max;
}

// Counting sort used by radix sort for a specific digit (exp = 1, 10, 100, ...)
void countingSort(int arr[], int size, int exp) {
    int output[100]; // assume max size = 100
    int count[10] = {0};
    int i;

    // Count digits
    for (i = 0; i < size; i++) {
        int digit = (arr[i] / exp) % 10;
        count[digit]++;
    }

    // Cumulative count
    for (i = 1; i < 10; i++)
        count[i] += count[i - 1];

    // Build the output array (from right to left for stability)
    for (i = size - 1; i >= 0; i--) {
        int digit = (arr[i] / exp) % 10;
        output[count[digit] - 1] = arr[i];
        count[digit]--;
    }

    // Copy output back to original array
    for (i = 0; i < size; i++)
        arr[i] = output[i];
}

// The main RADIX SORT function (LSD-based)
void radixSort(int arr[], int size) {
    int max = getMax(arr, size);

    // Do counting sort for each digit (LSD to MSD)
    for (int exp = 1; max / exp > 0; exp *= 10) {
        countingSort(arr, size, exp);
    }
}

// Function to print the array
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

// Main function
int main() {
    int arr[] = {32, 4, 245, 66, 1234, 23, 87, 1};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Original array:\n");
    printArray(arr, size);

    printf("\nSorting with RADIX SORT (LSD)...\n");
    radixSort(arr, size);

    printf("Sorted array:\n");
    printArray(arr, size);

    return 0;
}
