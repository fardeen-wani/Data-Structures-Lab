#include <stdio.h>

#define SIZE 5

int main()
{
    int stack[SIZE];
    int top = -1;
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 0 || n > SIZE)
    {
        printf("Invalid size");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter element: ");
        scanf("%d", &stack[i]);
        top++;
    }

    if (top == -1)
    {
        printf("Stack is Empty");
    }
    else
    {
        printf("\nStack elements are:\n");

        for (i = top; i >= 0; i--)
        {
            printf("%d\n", stack[i]);
        }
    }

    return 0;
}
