
// swap

#include <stdio.h>
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int a, b;

    printf("enter a\n");
    scanf("%d", &a);

    printf("enter b\n");
    scanf("%d", &b);
    swap(&a, &b);
    printf("a is %d\n", a);
    printf("b is %d\n", b);

    return 0;
}