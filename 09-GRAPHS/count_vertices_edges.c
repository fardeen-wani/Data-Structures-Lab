#include <stdio.h>

int main()
{
    int graph[20][20];
    int vertices, edges = 0;
    int i, j;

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

    for(i = 0; i < vertices; i++)
    {
        for(j = 0; j < vertices; j++)
        {
            if(graph[i][j] == 1)
            {
                edges++;
            }
        }
    }

    edges = edges / 2;

    printf("\nNumber of Vertices = %d", vertices);
    printf("\nNumber of Edges = %d\n", edges);

    return 0;
}