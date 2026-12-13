
#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n == 0)
    {
        printf("Number is Zero\n");
        printf("Number is Even");
    }
    else
    {
        if(n > 0)
            printf("Number is Positive\n");
        else
            printf("Number is Negative\n");

        if(n % 2 == 0)
            printf("Number is Even");
        else
            printf("Number is Odd");
    }

    return 0;
}
