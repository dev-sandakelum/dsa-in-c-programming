#include <stdio.h>

int main() {
    int array[10] = {10, 20, 30, 40, 50};
    int i;

    printf("Original Array: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", array[i]);
    }

    for (i = 0; i < 4; i++) { // Delete element from first position
        array[i] = array[i + 1];
    }

    int newSize = 4;

    printf("\nArray After Deleted: ");
    for (i = 0; i < newSize; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}
