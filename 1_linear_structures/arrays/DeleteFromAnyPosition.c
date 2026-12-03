#include <stdio.h>

int main() {
    int array[10] = {500, 1000, 1500, 2000, 2500};
    int position, i;

    printf("Original Array: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", array[i]);
    }

    printf("\nEnter the position to delete: ");
    scanf("%d", &position);

    if (position < 0 || position >= 5) {
        printf("Invalid position!\n");
        return 1;
    }

    for (i = position; i < 4; i++) { // Shift elements left to overwrite deleted element
        array[i] = array[i + 1];
    }

    int newSize = 4;

    printf("\nArray After Deleted: ");
    for (i = 0; i < newSize; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}
