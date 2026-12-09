#include <stdio.h>
#define e 2.71 

int main()
{
    int variable1;
    float variable2;
    char variable3;
    int constant = 666;

    printf("Enter the three variables of type integer, float and character in order: \n");
    scanf("%d", &variable1);
    scanf("%f", &variable2);
    scanf(" %c", &variable3);

    printf("Value of variable1: %d\n", variable1);
    printf("Value of variable2: %.2f\n", variable2);
    printf("Value of variable3: %c\n", variable3);
    printf("Value of constant: %d\n", constant);
    printf("Value of global variable: %.2f\n", e);

    return 0;
}
