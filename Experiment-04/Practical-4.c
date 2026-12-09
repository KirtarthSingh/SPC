#include <stdio.h>

int main()
{
    char name[100];
    int age;
    float FCSMarks;
    float SPCMarks;
    float LACMarks;

    printf("Enter your name: \n");
    scanf(" %s", &name);

    printf("Enter your age: \n");
    scanf("%d", &age);

    printf("Enter your marks in FCS: \n");
    scanf("%f", &FCSMarks);

    printf("Enter your marks in SPC: \n");
    scanf("%f", &SPCMarks);

    printf("Enter your marks in LAC: \n");
    scanf("%f", &LACMarks);

    printf("Student details are: \n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Marks in FCS: %.2f\n", FCSMarks);
    printf("Marks in SPC: %.2f\n", SPCMarks);
    printf("Marks in LAC: %.2f\n", LACMarks);

    return 0;
}
