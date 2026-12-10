#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks!\n");
    }
    else
    {
        if (marks >= 90)
            grade = 'A';
        else if (marks >= 80)
            grade = 'B';
        else if (marks >= 70)
            grade = 'C';
        else if (marks >= 60)
            grade = 'D';
        else
            grade = 'F';

        printf("Grade = %c\n", grade);

        switch (grade)
        {
            case 'A': printf("Excellent performance!\n"); break;
            case 'B': printf("Very Good!\n"); break;
            case 'C': printf("Good performance!\n"); break;
            case 'D': printf("Needs improvement.\n"); break;
            case 'F': printf("Failed. Work harder!\n"); break;
        }
    }

    return 0;
}
