#include <stdio.h>

int main()
{
    int i, first = 0, second = 1, next;
    int n, sum = 0;

    printf("First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }

    printf("\n\nEnter N to find the sum of even numbers from 1 to N: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i += 2)
        sum += i;

    printf("Sum of even numbers from 1 to %d = %d\n", n, sum);

    printf("\nDemonstration of break:\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            break;
        printf("%d ", i);
    }

    printf("\n\nDemonstration of continue:\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            continue;
        printf("%d ", i);
    }

    printf("\n\nDemonstration of goto:\n");
    i = 1;
start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    printf("\n");
    return 0;
}
