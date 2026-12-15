#include <stdio.h>

int graph[20][20];
int visited[20];
int vertices;

void BFS(int start)
{
    int queue[20];
    int front = 0, rear = 0;
    int i, current;

    for(i = 0; i < vertices; i++)
        visited[i] = 0;

    queue[rear++] = start;
    visited[start] = 1;

    printf("BFS Traversal: ");

    while(front < rear)
    {
        current = queue[front++];
        printf("%d ", current);

        for(i = 0; i < vertices; i++)
        {
            if(graph[current][i] == 1 && visited[i] == 0)
            {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }

    printf("\n");
}

void DFS(int start)
{
    int i;

    visited[start] = 1;
    printf("%d ", start);

    for(i = 0; i < vertices; i++)
    {
        if(graph[start][i] == 1 && visited[i] == 0)
        {
            DFS(i);
        }
    }
}

int main()
{
    int i, j, start, choice;

    printf("Enter number of vertices: ");
    scanf("%d", &vertices);

    printf("Enter adjacency matrix:\n");

    for(i = 0; i < vertices; i++)
    {
        for(j = 0; j < vertices; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    printf("\n1. BFS Traversal");
    printf("\n2. DFS Traversal");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    if(choice == 1)
    {
        BFS(start);
    }
    else if(choice == 2)
    {
        for(i = 0; i < vertices; i++)
            visited[i] = 0;

        printf("DFS Traversal: ");
        DFS(start);
        printf("\n");
    }
    else
    {
        printf("Invalid choice!");
    }

    return 0;
}