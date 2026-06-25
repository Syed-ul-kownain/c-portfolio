// fibbonacii
#include <stdio.h>
int fib(int n)
{
    if (n == 0)
    {
        return 0;
    }
    if (n == 1)
    {
        return 1;
    }
    return fib(n - 2) + fib(n - 1);
}

int main()
{
    int n;
    printf("enter the term");
    scanf("%d", &n);
    printf("the value of the sum is %d ", fib(n));

    return 0;
}