#include <stdio.h>

void bubbleSort(int arr[], int n) {
    int i, j, temp;
    int swapped;
    for (i = 0; i < n - 1; i++) {
        swapped = 0; // Flag to check if swapping occurs
        for (j = 0; j < n - 1 - i; j++) { // Last i elements already in place
            if (arr[j] > arr[j + 1]) { // Compare adjacent elements
                temp = arr[j]; // Swap if in wrong order
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (swapped == 0) { // Array already sorted
            break;
        }
    }
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) 	{
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {24, 25, 12, 22, 11};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Unsorted array: \n");
    printArray(arr, n);

    bubbleSort(arr, n);
    printf("\nSorted array using Bubble Sort: \n");
    printArray(arr, n);

    return 0;
}
