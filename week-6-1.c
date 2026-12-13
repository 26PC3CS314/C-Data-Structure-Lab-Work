
#include <stdio.h>

int fact(int n)
{
    if(n == 0 || n == 1)
        return 1;
    else
        return n * fact(n - 1);
}

int main()
{
    int n, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n < 0)
        printf("Factorial is not possible");
    else
    {
        result = fact(n);
        printf("Factorial = %d", result);
    }

    return 0;
}
