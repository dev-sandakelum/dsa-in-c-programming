#include <stdio.h>

int getMaxDigits(int arr[], int n) {
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    int digits = 0; // Count digits in max number
    while (max > 0) {
        digits++;
        max /= 10;
    }
    return digits;
}

void countingSort(int arr[], int n, int exp) { // Sort based on digit at exp place value
    const int BASE = 10;
    int output[n];
    int count[BASE];
    for (int i = 0; i < BASE; i++) { // Initialize count array
        count[i] = 0;
    }
    for (int i = 0; i < n; i++) { // Count occurrences of each digit
        count[(arr[i] / exp) % BASE]++;
    }
    for (int i = 1; i < BASE; i++) { // Update count to store positions
        count[i] += count[i - 1];
    }
    for (int i = n - 1; i >= 0; i--) { // Build output array
        output[count[(arr[i] / exp) % BASE] - 1] = arr[i];
        count[(arr[i] / exp) % BASE]--;
    }
    for (int i = 0; i < n; i++) { // Copy output to original array
        arr[i] = output[i];
    }
}

void radixSort(int arr[], int n) {
    int maxDigits = getMaxDigits(arr, n);
    for (int exp = 1; maxDigits / exp > 0; exp *= 10) { // Apply counting sort for each digit
        countingSort(arr, n, exp);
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

    radixSort(arr, n);
    printf("\nSorted array using Radix Sort: \n");
    printArray(arr, n);

    return 0;
}
