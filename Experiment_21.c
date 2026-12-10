#include <stdio.h>

int globalValue = 100;

int main()
{
    auto int a = 10;
    static int s = 0;
    register int r = 20;
    extern int globalValue;
    int i;

    printf("Automatic variable = %d\n", a);
    printf("Register variable = %d\n", r);
    printf("External variable = %d\n", globalValue);

    printf("\nStatic variable demonstration:\n");
    for (i = 1; i <= 3; i++)
    {
        s++;
        printf("Static variable in iteration %d = %d\n", i, s);
    }

    return 0;
}
