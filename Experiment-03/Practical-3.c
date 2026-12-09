#include <stdio.h>
#define pi 2.14 // Defines the value; pi = 2.14 globally

int main()
{
    int radius;
    float area;
    printf("Enter the value of the radius of circle: \n");
    scanf("%d", &radius);
    
    area = pi*radius*radius;

    printf("The area of the circle is: %.2f", area);

    return 0;
}
