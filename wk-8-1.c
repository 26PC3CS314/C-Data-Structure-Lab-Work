
#include <stdio.h>

int main()
{
    int a[100], n, i, se, verify = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter search element: ");
    scanf("%d", &se);

    for(i = 0; i < n; i++)
    {
        if(a[i] == se)
        {
            verify = 1;
            break;
        }
    }

    if(verify == 1)
        printf("Element found at position %d", i + 1);
    else
        printf("Element not found");

    return 0;
}
