#include <stdio.h>

int main() {
    int n, a, b;
    int arr[100];
    int delete_position;

    printf("Enter number of elements (max 99): ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nOriginal array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }



printf("\nEnter the position to delete (1 to %d): ", n);
scanf("%d", &delete_position);

    for (int i = delete_position - 1; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    n--;

    printf("Array after deletion: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }



   
    

    return 0;
}