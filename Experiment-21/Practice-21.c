#include <stdio.h>

int count = 50;

void showVariables()
{
    auto int local = 10;
    static int permanent = 10;
    register int fast = 10;

    extern int count;

    local++;
    permanent++;
    fast++;
    count++;

    printf("Auto variable = %d\n", local);
    printf("Static variable = %d\n", permanent);
    printf("Register variable = %d\n", fast);
    printf("Extern variable = %d\n\n", count);
}

int main()
{
    printf("First function call:\n");
    showVariables();

    printf("Second function call:\n");
    showVariables();

    printf("Third function call:\n");
    showVariables();

    return 0;
}
