#include <stdio.h>

struct Complex
{
    float realPart;
    float imaginaryPart;
};

int main()
{
    struct Complex number1, number2, result;

    printf("Enter real and imaginary parts of first number: ");
    scanf("%f %f", &number1.realPart, &number1.imaginaryPart);

    printf("Enter real and imaginary parts of second number: ");
    scanf("%f %f", &number2.realPart, &number2.imaginaryPart);

    result.realPart = number1.realPart + number2.realPart;

    result.imaginaryPart =
        number1.imaginaryPart + number2.imaginaryPart;

    if (result.imaginaryPart >= 0)
    {
        printf("Sum = %.2f + %.2fi",
               result.realPart, result.imaginaryPart);
    }
    else
    {
        printf("Sum = %.2f - %.2fi",
               result.realPart, -result.imaginaryPart);
    }

    return 0;
}
