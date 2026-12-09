#include <stdio.h>

int main()
{
    int number, temp, digit, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &number);

    temp = number;

    for (; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        sum = sum + digit * digit * digit;
    }

    if (sum == number)
        printf("%d is an Armstrong number.", number);
    else
        printf("%d is not an Armstrong number.", number);

    return 0;
}
