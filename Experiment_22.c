#include <stdio.h>

int main()
{
    int n, i, total = 0, highest, lowest;
    float average;
    int marks[100];
    int a[10][10], b[10][10], sum[10][10];
    int rows, cols, j;

    printf("Enter number of students (1-100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100)
    {
        printf("Invalid number of students.\n");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }

    highest = lowest = marks[0];

    for (i = 0; i < n; i++)
    {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }

    average = (float)total / n;

    printf("\nTotal marks = %d\n", total);
    printf("Average marks = %.2f\n", average);
    printf("Highest marks = %d\n", highest);
    printf("Lowest marks = %d\n", lowest);

    printf("\nEnter rows and columns for matrix addition (1-10): ");
    scanf("%d %d", &rows, &cols);

    if (rows < 1 || rows > 10 || cols < 1 || cols > 10)
    {
        printf("Invalid matrix size.\n");
        return 0;
    }

    printf("Enter elements of first matrix:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of second matrix:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &b[i][j]);

    printf("Sum of the matrices:\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
