#include <stdio.h>

int main()
{
    int n, first = 0, second = 1;
    int next, i = 1;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");

    while (i <= n)
    {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
        i++;
    }

    printf("\n");
    return 0;
}
