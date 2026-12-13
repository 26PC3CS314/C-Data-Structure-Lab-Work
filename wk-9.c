
#include <stdio.h>

int main()
{
    int s[100], top = -1;
    int choice, n, val, i;

    printf("Enter maximum stack size: ");
    scanf("%d", &n);

    do
    {
        printf("\n\n1. PUSH");
        printf("\n2. POP");
        printf("\n3. PEEK");
        printf("\n4. DISPLAY");
        printf("\n5. EXIT");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                if(top == n - 1)
                {
                    printf("Stack Overflow");
                }
                else
                {
                    printf("Enter value: ");
                    scanf("%d", &val);

                    top++;
                    s[top] = val;

                    printf("Element inserted");
                }
                break;

            case 2:
                if(top == -1)
                {
                    printf("Stack Underflow");
                }
                else
                {
                    printf("Deleted element = %d", s[top]);
                    top--;
                }
                break;

            case 3:
                if(top == -1)
                {
                    printf("Stack is Empty");
                }
                else
                {
                    printf("Top element = %d", s[top]);
                }
                break;

            case 4:
                if(top == -1)
                {
                    printf("Stack is Empty");
                }
                else
                {
                    printf("Stack elements are:\n");

                    for(i = top; i >= 0; i--)
                    {
                        printf("%d\n", s[i]);
                    }
                }
                break;

            case 5:
                printf("Exiting...");
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 5);

    return 0;
}
