
#include <stdio.h>

int main()
{
    int a;
    char ch;
    float f;

    printf("Enter an integer: ");
    scanf("%d", &a);

    printf("Enter a character: ");
    scanf(" %c", &ch);

    printf("Enter a float value: ");
    scanf("%f", &f);

    printf("\nInteger = %d", a);
    printf("\nCharacter = %c", ch);
    printf("\nFloat value = %f\n", f);

    return 0;
}
