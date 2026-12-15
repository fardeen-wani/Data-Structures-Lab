#include <stdio.h>

#define SIZE 5

int main()
{
    int stack[SIZE];
    int top = -1;
    int n, i, value;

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

    printf("Enter new element: ");
    scanf("%d", &value);

    if (top == SIZE - 1)
    {
        printf("Stack Overflow! Cannot insert element.");
    }
    else
    {
        top++;
        stack[top] = value;
        printf("Element inserted successfully.");
    }

    return 0;
}