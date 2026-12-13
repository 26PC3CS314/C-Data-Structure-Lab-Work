
#include <stdio.h>

int main()
{
    int a = 10, b = 10;

    printf("Original value of a = %d\n", a);

    printf("Pre-increment = %d\n", ++a);

    printf("Post-increment = %d\n", a++);

    printf("Value after increment = %d\n", a);

    printf("Original value of b = %d\n", b);

    printf("Pre-decrement = %d\n", --b);

    printf("Post-decrement = %d\n", b--);

    printf("Value after decrement = %d\n", b);

    return 0;
}
