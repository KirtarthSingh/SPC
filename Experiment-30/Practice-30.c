#include <stdio.h>
#include <string.h>

void reverse(char str[])
{
    int length = strlen(str);

    for (int i = 0; i < length / 2; i++)
    {
        char temp = str[i];

        str[i] = str[length - i - 1];
        str[length - i - 1] = temp;
    }
}

int main()
{
    int choice;
    char str1[100], str2[100];

    do
    {
        printf("\n--- STRING OPERATIONS MENU ---\n");
        printf("1. Find Length\n");
        printf("2. Copy String\n");
        printf("3. Join Strings\n");
        printf("4. Compare Strings\n");
        printf("5. Reverse String\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        getchar();

        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                fgets(str1, sizeof(str1), stdin);
                str1[strcspn(str1, "\n")] = '\0';

                printf("Length = %zu", strlen(str1));
                break;

            case 2:
                printf("Enter a string: ");
                fgets(str1, sizeof(str1), stdin);
                str1[strcspn(str1, "\n")] = '\0';

                strcpy(str2, str1);

                printf("Copied String = %s", str2);
                break;

            case 3:
                printf("Enter first string: ");
                fgets(str1, sizeof(str1), stdin);
                str1[strcspn(str1, "\n")] = '\0';

                printf("Enter second string: ");
                fgets(str2, sizeof(str2), stdin);
                str2[strcspn(str2, "\n")] = '\0';

                if (strlen(str1) + strlen(str2) < sizeof(str1))
                {
                    strcat(str1, str2);
                    printf("Combined String = %s", str1);
                }
                else
                {
                    printf("Combined string is too long.");
                }
                break;

            case 4:
                printf("Enter first string: ");
                fgets(str1, sizeof(str1), stdin);
                str1[strcspn(str1, "\n")] = '\0';

                printf("Enter second string: ");
                fgets(str2, sizeof(str2), stdin);
                str2[strcspn(str2, "\n")] = '\0';

                if (strcmp(str1, str2) == 0)
                    printf("Both strings are equal.");
                else if (strcmp(str1, str2) < 0)
                    printf("First string is smaller.");
                else
                    printf("First string is greater.");

                break;

            case 5:
                printf("Enter a string: ");
                fgets(str1, sizeof(str1), stdin);
                str1[strcspn(str1, "\n")] = '\0';

                reverse(str1);

                printf("Reversed String = %s", str1);
                break;

            case 6:
                printf("Exiting the program.");
                break;

            default:
                printf("Invalid choice!");
        }

        printf("\n");

    } while (choice != 6);

    return 0;
}
