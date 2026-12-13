
#include <stdio.h>

int add(int a, int b);

int main()
{
    int a, b, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    result = add(a, b);

    printf("Addition = %d", result);

    return 0;
}

int add(int a, int b)
{
    return a + b;
}
