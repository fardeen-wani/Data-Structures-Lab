#include <stdio.h>

int main()
{
    int graph[20][20];
    int vertices, edges;
    int i, j, source, destination;

    printf("Enter number of vertices: ");
    scanf("%d", &vertices);

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    for(i = 0; i < vertices; i++)
    {
        for(j = 0; j < vertices; j++)
        {
            graph[i][j] = 0;
        }
    }

    for(i = 0; i < edges; i++)
    {
        printf("Enter source and destination of edge: ");
        scanf("%d %d", &source, &destination);

        graph[source][destination] = 1;
        graph[destination][source] = 1;
    }

    printf("\nAdjacency Matrix:\n");

    for(i = 0; i < vertices; i++)
    {
        for(j = 0; j < vertices; j++)
        {
            printf("%d ", graph[i][j]);
        }
        printf("\n");
    }

    return 0;
}