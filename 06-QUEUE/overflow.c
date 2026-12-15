#include <stdio.h>
#define SIZE 5

int main()
{
    int queue[SIZE];
    int front = -1, rear = -1;
    int n, i, value;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if (n < 0 || n > SIZE)
    {
        printf("Invalid number of elements!");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter element: ");
        scanf("%d", &queue[i]);
        rear++;
    }

    if (n > 0)
        front = 0;

    printf("Enter element to insert: ");
    scanf("%d", &value);

    if (rear == SIZE - 1)
    {
        printf("Queue Overflow! Queue is full.");
    }
    else
    {
        rear++;
        queue[rear] = value;

        if (front == -1)
            front = 0;

        printf("Element inserted successfully.");
    }

    return 0;
}