#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr;
    int size;

    printf("Enter size of first array: ");
    scanf("%d", &size);

    arr = (int *)calloc(size, sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("First array (initialized with calloc):\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]); 
    }
    printf("\n");

    for (int i = 0; i < size; i++) {
        arr[i] = i + 1;
    }

    printf("Modified first array:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");


    free(arr);

    
    printf("\nEnter size of second array: ");
    scanf("%d", &size);

    arr = (int *)malloc(size * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    
    for (int i = 0; i < size; i++) {
        arr[i] = (i + 1) * 10;
    }

    printf("Second array (using malloc):\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);

    return 0;
}