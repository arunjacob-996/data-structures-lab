#include <stdio.h>
#include <limits.h>

static int n;

static void dijkstra(int start, int end, int am[][100]) {
    int key[100], parent[100], visited[100] = {0};
    for (int i = 0; i < n; i++) {
        key[i] = INT_MAX;
        parent[i] = -1;
    }
    key[start] = 0;
    parent[start] = start;
    for (int count = 0; count < n; count++) {
        int min = INT_MAX, u = -1;
        for (int v = 0; v < n; v++)
            if (!visited[v] && key[v] < min) {
                min = key[v];
                u = v;
            }
        if (u == -1) break;
        visited[u] = 1;
        if (u == end) break;
        for (int v = 0; v < n; v++)
            if (!visited[v] && am[u][v] != 0 &&
                key[u] != INT_MAX &&
                am[u][v] + key[u] < key[v]) {
                key[v] = am[u][v] + key[u];
                parent[v] = u;
            }
    }
    if (key[end] == INT_MAX) {
        printf("No path exists\n");
    } else {
        int path[100], length = 0, u = end;
        while (u != start) {
            path[length++] = u;
            u = parent[u];
            if (u == -1) {
                printf("No path exists\n");
                return;
            }
        }
        path[length++] = start;
        for (int i = length - 1; i >= 0; i--)
            printf("%d%s", path[i], i == 0 ? "\n" : " <- ");
        printf("Shortest distance: %d\n", key[end]);
    }
}

int main(void) {
    int am[100][100] = {{0}};
    int x, y, start, end, weight;
    char ch;
    printf("Enter the number of nodes: ");
    scanf("%d", &n);
    if (n < 1 || n > 100) return 1;
    do {
        printf("Enter the start node: ");
        scanf("%d", &x);
        printf("Enter the end node: ");
        scanf("%d", &y);
        if (x < 0 || x >= n || y < 0 || y >= n) {
            printf("Enter a valid node\n");
        } else {
            printf("Enter the weight of the graph: ");
            scanf("%d", &weight);
            am[x][y] = weight;
            am[y][x] = weight;
        }
        printf("\nDo you want to continue?(y/n): ");
        scanf(" %c", &ch);
    } while (ch == 'y' || ch == 'Y');
    do {
        printf("Enter the starting node: ");
        scanf("%d", &start);
        printf("Enter the ending node: ");
        scanf("%d", &end);
    } while (start < 0 || start >= n || end < 0 || end >= n);
    dijkstra(start, end, am);
    return 0;
}
