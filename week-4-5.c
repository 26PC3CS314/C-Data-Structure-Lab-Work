
#include <stdio.h>

int main()
{
    int n, i, choice;

    printf("Enter the limit: ");
    scanf("%d", &n);

    printf("\n1. For loop");
    printf("\n2. While loop");
    printf("\n3. Do-while loop");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Using For Loop:\n");
            for(i = 1; i <= n; i++)
            {
                printf("%d ", i);
            }
            break;

        case 2:
            printf("Using While Loop:\n");
            i = 1;
            while(i <= n)
            {
                printf("%d ", i);
                i++;
            }
            break;

        case 3:
            printf("Using Do-While Loop:\n");
            i = 1;
            do
            {
                printf("%d ", i);
                i++;
            } while(i <= n);
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
