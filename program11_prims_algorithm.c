#include <stdio.h>
#include <limits.h>

static int n;

static void prims(int start, int am[][100]) {
    int key[100], parent[100], visited[100] = {0};
    for (int i = 0; i < n; i++) {
        key[i] = INT_MAX;
        parent[i] = -1;
    }
    key[start] = 0;
    for (int count = 0; count < n; count++) {
        int min = INT_MAX, u = -1;
        for (int i = 0; i < n; i++)
            if (!visited[i] && key[i] < min) {
                min = key[i];
                u = i;
            }
        if (u == -1) {
            printf("Graph is disconnected");
            return;
        }
        visited[u] = 1;
        for (int v = 0; v < n; v++)
            if (!visited[v] && am[u][v] != 0 && am[u][v] < key[v]) {
                key[v] = am[u][v];
                parent[v] = u;
            }
    }
    int total = 0;
    printf("Edges of Minimum Spanning Tree: \n");
    for (int i = 0; i < n; i++) {
        if (i != start) {
            printf("%d - %d: %d\n", parent[i], i, key[i]);
            total += key[i];
        }
    }
    printf("Minimum Cost of Spanning Tree is %d\n", total);
}

int main(void) {
    int am[100][100] = {{0}};
    int x, y, start, weight;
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
    } while (start < 0 || start >= n);
    prims(start, am);
    return 0;
}
