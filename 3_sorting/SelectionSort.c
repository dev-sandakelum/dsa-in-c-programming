#include <stdio.h>

void selectionSort(int arr[], int n)    {
    int i, j, minIndex, temp;
    for (i = 0; i < n - 1; i++)    {
        minIndex = i; // Assume current index is minimum
        for (j = i + 1; j < n; j++)      { // Find minimum in unsorted part
            if (arr[j] < arr[minIndex])    {
                minIndex = j;
            }
        }
        temp = arr[minIndex];
        arr[minIndex] = arr[i];
        arr[i] = temp;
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

    selectionSort(arr, n);
    printf("\nSorted array using Selection Sort: \n");
    printArray(arr, n);

    return 0;
}
