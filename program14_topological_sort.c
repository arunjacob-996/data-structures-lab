#include <stdio.h>

#define MAX 100

static int n, top = -1;
static int am[MAX][MAX], visited[MAX], stack[MAX];

static void topological_sort(int u) {
    visited[u] = 1;
    for (int v = 0; v < n; v++)
        if (am[u][v] == 1 && !visited[v])
            topological_sort(v);
    stack[++top] = u;
}

int main(void) {
    int x, y, edges;
    printf("Enter the number of vertices: ");
    scanf("%d", &n);
    if (n < 1 || n > MAX) return 1;
    for (int i = 0; i < n; i++) {
        visited[i] = 0;
        for (int j = 0; j < n; j++)
            am[i][j] = 0;
    }
    printf("Enter the number of edges: ");
    scanf("%d", &edges);
    for (int i = 0; i < edges; i++) {
        printf("Enter the start and end vertex: ");
        scanf("%d %d", &x, &y);
        if (x < 0 || x >= n || y < 0 || y >= n) {
            printf("Invalid vertex\n");
            i--;
            continue;
        }
        am[x][y] = 1;
    }
    for (int i = 0; i < n; i++)
        if (!visited[i])
            topological_sort(i);
    printf("Topological Order: ");
    while (top != -1)
        printf("%d ", stack[top--]);
    printf("\n");
    return 0;
}
