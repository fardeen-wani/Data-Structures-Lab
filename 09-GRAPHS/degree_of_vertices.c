#include <stdio.h>

int main()
{
    int graph[20][20];
    int vertices;
    int i, j, degree;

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
        degree = 0;

        for(j = 0; j < vertices; j++)
        {
            degree = degree + graph[i][j];
        }

        printf("Degree of Vertex %d = %d\n", i, degree);
    }

    return 0;
}