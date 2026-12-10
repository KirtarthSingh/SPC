#include <stdio.h>

int main()
{
    char alphabet;

    printf("Enter an alphabet: ");
    scanf(" %c", &alphabet);

    if ((alphabet >= 'a' && alphabet <= 'z') || (alphabet >= 'A' && alphabet <= 'Z'))
    {
        switch (alphabet)
        {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':
                printf("It is a vowel.\n");
                break;

            default:
                printf("It is a consonant.\n");
        }
    }
    else
    {
        printf("Invalid input. Please enter an alphabet.\n");
    }

    return 0;
}
