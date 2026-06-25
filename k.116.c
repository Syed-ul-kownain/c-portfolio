// fibbonacii  series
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
    long int n;
    printf("enter the no of term of the series\n");
    scanf("%d", &n);
    printf("the series is \n");
    for (int i = 0; i <= n; i++)
    {
        printf("%ld\t", fib(i));
    }

    return 0;
}