#include <stdio.h>

int main()
{
    int num, temp, digit;
    int count = 0, reverse = 0;

    printf("Enter a non-negative number: ");
    scanf("%d", &num);

    if (num < 0)
    {
        printf("Please enter a non-negative number.\n");
        return 0;
    }

    temp = num;

    if (temp == 0)
        count = 1;

    while (temp > 0)
    {
        digit = temp % 10;
        count++;
        reverse = reverse * 10 + digit;
        temp = temp / 10;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of the number = %d\n", reverse);

    return 0;
}
