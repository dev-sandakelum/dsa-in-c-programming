#include <stdio.h>

int main() {
    int array[10] = {10, 20, 30, 40, 50};
    int newElement, i;

    printf("Original Array: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", array[i]);
    }

    printf("\n\nEnter the new element: ");
    scanf("%d", &newElement);

    for (i = 4; i >= 0; i--) { // Shift elements right to make space
        array[i + 1] = array[i];
    }

    array[0] = newElement;

    printf("\nArray After Updated: ");
    for (i = 0; i < 6; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}

