#include <stdio.h>

#define SIZE 5

int main()
{
    int queue[SIZE];
    int front = -1, rear = -1;
    int n, i, value;

    printf("How many elements do you want to insert? ");
    scanf("%d", &n);

    if (n < 0 || n > SIZE)
    {
        printf("Invalid size");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter element: ");
        scanf("%d", &value);

        if (rear == SIZE - 1)
        {
            printf("Queue Overflow\n");
            break;
        }

        if (front == -1)
            front = 0;

        rear++;
        queue[rear] = value;
    }

    printf("\nQueue elements: ");

    for (i = front; i <= rear; i++)
    {
        printf("%d ", queue[i]);
    }

    return 0;
}