
#include <stdio.h>

int main()
{
    char ch;

    printf("Enter an uppercase character: ");
    scanf("%c", &ch);

    printf("Lowercase character = %c\n", ch + 32);

    return 0;
}
