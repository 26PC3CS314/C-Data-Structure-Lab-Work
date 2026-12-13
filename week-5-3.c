
#include <stdio.h>

int add();

int main()
{
    int result;

    result = add();

    printf("Addition = %d", result);

    return 0;
}

int add()
{
    int a, b, sum;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    sum = a + b;

    return sum;
}
