#include <stdio.h>

int main()
{
    int n, a, b;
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

    printf("\nEnter the position to insert (1 to %d): ", n);
    scanf("%d", &a);

    printf("Enter the value to insert: ");
    scanf("%d", &b);
    for (int i = n; i >= a; i--)
    {
        arr[i] = arr[i - 1];
    }

    arr[a - 1] = b;
    n++;

    printf("New array: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
