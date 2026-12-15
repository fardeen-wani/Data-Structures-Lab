#include <stdio.h>
#define SIZE 5

int main()
{
    int queue[SIZE];
    int front = -1, rear = -1;
    int n, i;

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

    if (front == -1)
    {
        printf("Queue Underflow! Queue is empty.");
    }
    else
    {
        printf("Deleted element: %d\n", queue[front]);
        front++;

        if (front > rear)
        {
            front = -1;
            rear = -1;
        }

        printf("Queue after deletion: ");

        if (front == -1)
            printf("Empty");
        else
        {
            for (i = front; i <= rear; i++)
                printf("%d ", queue[i]);
        }
    }

    return 0;
}
