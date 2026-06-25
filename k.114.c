// calc

#include <stdio.h>
int sum(int, int);
int sum(int a, int b)
{

    return a + b;
}

int multiply(int a, int b)
{

    return a * b;
}

int divide(int a, int b)
{

    return a / b;
}

int subtract(int a, int b)
{

    return a - b;
}

int mod(int a, int b)
{

    return a % b;
}

int main()
{
    int a, b;
    char op;
    printf("enter the ist number");
    scanf("%d", &a);
    printf("enter the 2nd number");
    scanf("%d", &b);
    printf("enter the operation\n 1\t sum + \n 2\t multiply* \n 3\t divide / \n 4\t subtract -\n 5\t find remainder %\n");
    scanf(" %c", &op);

    switch (op)
    {
    case '+':
        printf(" the sum is %d", sum(a, b));
        break;

    case '*':
        printf(" result is %d", multiply(a, b));
        break;
    case '/':
        printf(" result is %d", divide(a, b));
        break;
    case '-':
        printf(" result is  %d", subtract(a, b));
        break;
    case '%':
        printf(" result is %d", mod(a, b));
        break;

    default:
        printf("invalid option");
        break;
    }

    return 0;
}