#include <stdio.h>

void merge(int arr[], int l, int m, int r) { // Merge subarrays arr[l..m] and arr[m+1..r]
    int i, j, k;
    int n1 = m - l + 1;
    int n2 = r - m;
    int L[n1], R[n2]; // Create temporary arrays
    for (i = 0; i < n1; i++) // Copy data to temp arrays
        L[i] = arr[l + i];
    for (j = 0; j < n2; j++)
        R[j] = arr[m + 1 + j];
    i = 0; j = 0; k = l; // Initial indices
    while (i < n1 && j < n2) { // Merge temp arrays back
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }
    while (i < n1) { // Copy remaining elements of L[]
        arr[k] = L[i];
        i++;
        k++;
    }
    while (j < n2) { // Copy remaining elements of R[]
        arr[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(int arr[], int l, int r) {
    if (l < r) {
        int m = l + (r - l) / 2; // Avoids overflow
        mergeSort(arr, l, m); // Sort first half
        mergeSort(arr, m + 1, r); // Sort second half
        merge(arr, l, m, r); // Merge sorted halves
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

    mergeSort(arr, 0, n - 1);
    printf("\nSorted array using Merge Sort: \n");
    printArray(arr, n);

    return 0;
}
