#include <stdio.h>

#define SIZE 5

int main()
{
    int stack[SIZE];
    int top = -1;

    if (top == -1)
    {
        printf("Stack Underflow! Stack is empty.");
    }
    else
    {
        printf("Deleted element: %d", stack[top]);
        top--;
    }

    return 0;
}
