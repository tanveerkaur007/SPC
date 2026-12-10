#include <stdio.h>

int factorial(int n);
int isPrime(int n);
void swapNumbers(int *a, int *b);

int main()
{
    int n, a, b;

    printf("Enter a number to calculate factorial: ");
    scanf("%d", &n);

    if (n < 0)
        printf("Factorial is not defined for negative numbers.\n");
    else
        printf("Factorial of %d = %d\n", n, factorial(n));

    printf("\nEnter a number to check whether it is prime: ");
    scanf("%d", &n);

    if (isPrime(n))
        printf("%d is a prime number.\n", n);
    else
        printf("%d is not a prime number.\n", n);

    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &a, &b);

    swapNumbers(&a, &b);
    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}

int factorial(int n)
{
    int i, result = 1;
    for (i = 1; i <= n; i++)
        result *= i;
    return result;
}

int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;

    for (i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;

    return 1;
}

void swapNumbers(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
