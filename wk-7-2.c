
#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], str3[100];

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    // strlen()
    printf("\nLength of first string = %lu",
           (unsigned long)strlen(str1));

    // strcpy()
    strcpy(str3, str1);
    printf("\nCopied string = %s", str3);

    // strcat()
    strcat(str1, str2);
    printf("\nConcatenated string = %s", str1);

    // strcmp()
    if(strcmp(str2, str3) == 0)
        printf("\nBoth strings are equal");
    else
        printf("\nBoth strings are not equal");

    return 0;
}
