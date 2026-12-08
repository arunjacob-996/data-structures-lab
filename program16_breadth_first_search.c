#include <stdio.h>

#define MAX 20

int graph[MAX][MAX];
int visited[MAX] = {0};
int queue[MAX];
int front = -1, rear = -1;
int n;

void BFS(int v)
{
    int i;

    visited[v] = 1;

    rear++;
    queue[rear] = v;

    front = 0;

    while(front <= rear)
    {
        v = queue[front];
        front++;

        printf("%d ", v);

        for(i = 0; i < n; i++)
        {
            if(graph[v][i] == 1 && !visited[i])
            {
                visited[i] = 1;

                rear++;
                queue[rear] = i;
            }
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

    printf("BFS Traversal: ");

    BFS(start);

    return 0;
}
