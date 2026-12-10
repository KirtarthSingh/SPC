#include <stdio.h>

int main()
{
    int a, b, c, max;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b && a > c) ? a : ((b > c) ? b : c);
    printf("%d is the largest number.\n", max);
    
    float implicitVal = max;
    printf("\nImplicit cast (int to float): %.2f\n", implicitVal);

    float average = (float)(a + b + c) / 3;
    printf("Explicit cast (average as float): %.2f\n", average);

    char asciiChar = (char)max;
    printf("Explicit cast (int %d to char): %c\n", max, asciiChar);

    return 0;
}
