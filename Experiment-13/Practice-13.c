#include <stdio.h>

int main()
{
    int value, copy, digit;
    int reversed = 0, digits = 0;

    printf("Enter an integer: ");
    scanf("%d", &value);

    copy = value;

    if (copy == 0)
        digits = 1;

    while (copy != 0)
    {
        digit = copy % 10;
        reversed = reversed * 10 + digit;

        digits++;
        copy = copy / 10;
    }

    printf("Number of digits = %d\n", digits);
    printf("Reverse of number = %d\n", reversed);

    return 0;
}
