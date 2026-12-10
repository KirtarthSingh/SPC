#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    switch (num > 0)
    {
        case 1:
            printf("It is a positive number.\n");
            break;

        case 0:
            switch (num < 0)
            {
                case 1:
                    printf("It is a negative number.\n");
                    break;

                case 0:
                    printf("It is zero.\n");
                    break;
            }
            break;
    }

    return 0;
}
