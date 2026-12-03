#include <stdio.h>

int main() {
    int array[10] = {500, 1000, 1500, 2000, 2500};
    int newElement, position, i;

    printf("Original Array: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", array[i]);
    }

    printf("\nEnter the new element: ");
    scanf("%d", &newElement);
    printf("Enter the position to insert: ");
    scanf("%d", &position);

    if (position < 0 || position > 5) {
        printf("Invalid position!\n");
        return 1;
    }

    for (i = 4; i >= position; i--) { // Shift elements right to make space
        array[i + 1] = array[i];
    }

    array[position] = newElement;

    printf("Arrey After Updated: ");
    for (i = 0; i < 6; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}
