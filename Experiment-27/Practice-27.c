#include <stdio.h>

struct Distance
{
    int feet;
    float inches;
};

int main()
{
    struct Distance first, second, total;

    printf("Enter first distance:\n");
    printf("Feet: ");
    scanf("%d", &first.feet);

    printf("Inches: ");
    scanf("%f", &first.inches);

    printf("\nEnter second distance:\n");
    printf("Feet: ");
    scanf("%d", &second.feet);

    printf("Inches: ");
    scanf("%f", &second.inches);

    total.feet = first.feet + second.feet;
    total.inches = first.inches + second.inches;

    while (total.inches >= 12)
    {
        total.inches -= 12;
        total.feet++;
    }

    printf("\nTotal Distance = %d feet %.2f inches",
           total.feet, total.inches);

    return 0;
}
