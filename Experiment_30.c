#include <stdio.h>
#include <string.h>

int main()
{
    char str1[200], str2[200], copy[200];
    int choice, result;

    printf("STRING FUNCTIONS MENU\n");
    printf("1. Find length (strlen)\n");
    printf("2. Concatenate strings (strcat)\n");
    printf("3. Copy string (strcpy)\n");
    printf("4. Compare strings (strcmp)\n");
    printf("5. Reverse string (strrev)\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    getchar();

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = '\0';

    switch (choice)
    {
        case 1:
            printf("Length = %lu\n", (unsigned long)strlen(str1));
            break;

        case 2:
            printf("Enter second string: ");
            fgets(str2, sizeof(str2), stdin);
            str2[strcspn(str2, "\n")] = '\0';
            strcat(str1, str2);
            printf("Concatenated string = %s\n", str1);
            break;

        case 3:
            strcpy(copy, str1);
            printf("Copied string = %s\n", copy);
            break;

        case 4:
            printf("Enter second string: ");
            fgets(str2, sizeof(str2), stdin);
            str2[strcspn(str2, "\n")] = '\0';
            result = strcmp(str1, str2);

            if (result == 0)
                printf("Both strings are equal.\n");
            else if (result < 0)
                printf("First string is smaller than second string.\n");
            else
                printf("First string is greater than second string.\n");
            break;

        case 5:
            printf("Reversed string = %s\n", strrev(str1));
            break;

        default:
            printf("Invalid choice.\n");
    }

    return 0;
}
