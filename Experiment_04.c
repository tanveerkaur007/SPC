#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float marks1, marks2, marks3;

    printf("Enter your name (single word): ");
    scanf("%49s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &marks1, &marks2, &marks3);

    printf("\n----- Student Details -----\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Subject 1 Marks: %.2f\n", marks1);
    printf("Subject 2 Marks: %.2f\n", marks2);
    printf("Subject 3 Marks: %.2f\n", marks3);

    return 0;
}
