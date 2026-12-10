#include <stdio.h>

int isPrime(int number);

int main()
{
    int start, end, num;

    printf("Enter the starting and ending intervals: ");
    scanf("%d %d", &start, &end);

    printf("Prime numbers between %d and %d are:\n", start, end);

    for (num = start; num <= end; num++)
    {
        if (isPrime(num))
            printf("%d ", num);
    }

    printf("\n");
    return 0;
}

int isPrime(int number)
{
    int i;

    if (number < 2)
        return 0;

    for (i = 2; i * i <= number; i++)
    {
        if (number % i == 0)
            return 0;
    }

    return 1;
}
