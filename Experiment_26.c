#include <stdio.h>

struct Student
{
    char name[50];
    int rollNumber;
    float marks;
};

int main()
{
    struct Student students[50];
    int n, i;

    printf("Enter number of students (1-50): ");
    scanf("%d", &n);

    if (n < 1 || n > 50)
    {
        printf("Invalid number of students.\n");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);
        printf("Name (single word): ");
        scanf("%49s", students[i].name);
        printf("Roll number: ");
        scanf("%d", &students[i].rollNumber);
        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\nStudent Details:\n");
    for (i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);
        printf("Name: %s\n", students[i].name);
        printf("Roll Number: %d\n", students[i].rollNumber);
        printf("Marks: %.2f\n", students[i].marks);
    }

    return 0;
}
