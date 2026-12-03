#include <stdio.h>

int main() {
    int array[10] = {60, 70, 80, 90, 100};
    int newElement, i;

    printf("Original Array: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", array[i]);
    }

    printf("\nEnter the new element: ");
    scanf("%d", &newElement);

    array[5] = newElement;

    printf("Arrey After Updated: ");
    for (i = 0; i < 6; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}
