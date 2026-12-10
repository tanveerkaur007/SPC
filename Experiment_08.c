#include <stdio.h>

int main()
{
    int a, b, c, max;
    int num = 10;
    float value = 12.75f;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);
    printf("\nType Casting:\n");
    printf("Integer to Float = %.2f\n", (float)num);
    printf("Float to Integer = %d\n", (int)value);
    printf("Character to Integer = %d\n", (int)'A');

    return 0;
}
