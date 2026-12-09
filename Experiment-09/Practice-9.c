#include <stdio.h>

int main()
{
    int a = 28, b = 65, c = 42;
    int largest;

    largest = (a > b) ? ((a > c) ? a : c) :
                        ((b > c) ? b : c);

    printf("Numbers are: %d, %d, %d\n", a, b, c);
    printf("Maximum number = %d\n", largest);

    float value = a;
    printf("\nInteger to Float = %.2f\n", value);

    int converted = (int)45.89;
    printf("Float to Integer = %d\n", converted);

    char letter = (char)66;
    printf("Integer to Character = %c\n", letter);

    char alphabet = 'C';
    int asciiValue = (int)alphabet;
    printf("Character to Integer = %d\n", asciiValue);

    return 0;
}
