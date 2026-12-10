#include <stdio.h>

int main()
{
    int num, original, temp;
    int digit, count = 0, sum = 0;
    int i, power;

    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    if (num < 0)
    {
        printf("Please enter a non-negative integer.\n");
        return 0;
    }

    original = num;
    temp = num;

    if (temp == 0)
        count = 1;

    for (; temp != 0; temp = temp / 10)
        count++;

    for (temp = num; temp != 0; temp = temp / 10)
    {
        digit = temp % 10;
        power = 1;

        for (i = 1; i <= count; i++)
            power = power * digit;

        sum = sum + power;
    }

    if (sum == original)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is not an Armstrong number.\n", original);

    return 0;
}
