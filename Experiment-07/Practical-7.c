#include <stdio.h>

int main()
{
    int a = 12, b = 5;

    printf("ARITHMETIC OPERATORS \n");
    printf("a + b  = %d\n", a + b);
    printf("a - b  = %d\n", a - b);
    printf("a * b  = %d\n", a * b);
    printf("a / b  = %d\n", a / b);
    printf("a %% b  = %d\n", a % b);

    printf(" RELATIONAL OPERATORS\n");
    printf("a > b   = %d\n", a > b);
    printf("a < b   = %d\n", a < b);
    printf("a == b  = %d\n", a == b);
    printf("a != b  = %d\n", a != b);
    printf("a >= b  = %d\n", a >= b);
    printf("a <= b  = %d\n", a <= b);

    printf("LOGICAL OPERATORS \n");
    printf("(a > 10) && (b < 10) = %d\n", (a > 10) && (b < 10));
    printf("(a < 10) || (b < 10) = %d\n", (a < 10) || (b < 10));
    printf("!(a == b)            = %d\n", !(a == b));

    printf(" ASSIGNMENT OPERATORS \n");
    int x = 10;
    printf("Initial x = %d\n", x);
    x += 5;
    printf("x += 5    = %d\n", x);
    x -= 3;
    printf("x -= 3    = %d\n", x);
    x *= 2;
    printf("x *= 2    = %d\n", x);
    x /= 4;
    printf("x /= 4    = %d\n", x);

    printf(" INCREMENT / DECREMENT \n");
    int n = 5;
    printf("n       = %d\n", n);
    printf("++n     = %d\n", ++n);
    printf("n++     = %d\n", n++);
    printf("after n++ = %d\n", n);
    printf("--n     = %d\n", --n);
    printf("n--     = %d\n", n--);
    printf("after n-- = %d\n", n);

    printf(" BITWISE OPERATORS \n");
    printf("a & b   = %d\n", a & b);
    printf("a | b   = %d\n", a | b);
    printf("a ^ b   = %d\n", a ^ b);
    printf("~a      = %d\n", ~a);
    printf("a << 1  = %d\n", a << 1);
    printf("a >> 1  = %d\n", a >> 1);


    return 0;
}
