#include <stdio.h>

int main() {
    int array[10] = {60, 70, 80, 90, 100};
    int i;

    printf("Original Array: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", array[i]);
    }

    array[4] = 0; // Delete element from last position

    int newSize = 4;

    printf("\nArray After Deleted: ");
    for (i = 0; i < newSize; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}
