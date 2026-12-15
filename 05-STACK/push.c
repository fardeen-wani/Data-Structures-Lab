#include <stdio.h>

#define SIZE 5

int main()
{
    int stack[SIZE];
    int top = -1;
    int value;

    if (top == SIZE - 1)
    {
        printf("Stack Overflow");
    }
    else
    {
        printf("Enter value: ");
        scanf("%d", &value);

        top++;
        stack[top] = value;

        printf("Element inserted successfully");
    }

    return 0;
}
