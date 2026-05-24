#include <stdio.h>

int main()
{
    int n, b;
    int arr[100];

    printf("Enter number of elements (max 99): ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("\nOriginal array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("Enter the value to insert at 1st place: ");
    scanf("%d", &b);
    for (int i = n; i >= 1; i--)
    {
        arr[i] = arr[i - 1];
    }
    n++;

    printf("New array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
