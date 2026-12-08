#include <stdio.h>

#define MAX 20

int graph[MAX][MAX];
int visited[MAX] = {0};
int n;

void DFS(int v)
{
    int i;

    visited[v] = 1;

    printf("%d ", v);

    for(i = 0; i < n; i++)
    {
        if(graph[v][i] == 1 && !visited[i])
        {
            DFS(i);
        }
    }
}

int main()
{
    int i, j, start;

    printf("Enter Number of Vertices:");
    scanf("%d", &n);

    printf("Enter The Adjacency Matrix:");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter Starting Vertex:");
    scanf("%d", &start);

    printf("DFS Traversal: ");

    DFS(start);

    return 0;
}
