#include <stdio.h>
#include <stdlib.h>

// Function to perform binary search
int binarySearch(int arr[], int left, int right, int key) {
    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == key)
            return mid; // Element found

        if (arr[mid] < key)
            left = mid + 1; // Search right half
        else
            right = mid - 1; // Search left half
    }
    return -1; // Element not found
}

// Function to sort the array (Bubble Sort)
void sortArray(int arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap arr[j] and arr[j+1]
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int size, key;

    // Taking input for array size
    printf("Enter the number of elements: ");
    scanf("%d", &size);

    // Dynamically allocating memory for the array
    int *arr = (int *)malloc(size * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // Taking input for array elements
    printf("Enter %d elements: ", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    // Sorting the array
    sortArray(arr, size);

    // Display sorted array
    printf("Sorted Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Taking input for the element to search
    printf("Enter the element to search: ");
    scanf("%d", &key);

    // Performing binary search
    int result = binarySearch(arr, 0, size - 1, key);

    // Displaying search result
    if (result != -1)
        printf("Element found at index %d (0-based index)\n", result);
    else
        printf("Element not found.\n");

    // Free dynamically allocated memory
    free(arr);

    return 0;
}
