#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary;
    int phoneNumbers[2];
};

int main()
{
    struct Employee employees[5];
    int i, j;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d\n", i + 1);
        printf("Employee ID: ");
        scanf("%d", &employees[i].id);
        printf("Name (single word): ");
        scanf("%49s", employees[i].name);
        printf("Salary: ");
        scanf("%f", &employees[i].salary);

        printf("Enter two contact numbers (last digits as integers): ");
        for (j = 0; j < 2; j++)
            scanf("%d", &employees[i].phoneNumbers[j]);
    }

    printf("\nEmployee Information:\n");
    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", employees[i].id);
        printf("Name: %s\n", employees[i].name);
        printf("Salary: %.2f\n", employees[i].salary);
        printf("Contact numbers: ");
        for (j = 0; j < 2; j++)
            printf("%d ", employees[i].phoneNumbers[j]);
        printf("\n");
    }

    return 0;
}
