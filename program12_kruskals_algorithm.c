#include <stdio.h>

#define MAX_EDGES 4950

typedef struct Edge {
    int u, v, weight;
} Edge;

static int n;

static int find(int parent[], int x) {
    while (parent[x] != x)
        x = parent[x];
    return x;
}

static void union_set(int parent[], int u, int v) {
    int root_u = find(parent, u);
    int root_v = find(parent, v);
    parent[root_v] = root_u;
}

static void kruskal(Edge *edges, int count) {
    for (int i = 0; i < count - 1; i++)
        for (int j = 0; j < count - i - 1; j++)
            if (edges[j].weight > edges[j + 1].weight) {
                Edge temp = edges[j];
                edges[j] = edges[j + 1];
                edges[j + 1] = temp;
            }
    int parent[100];
    for (int i = 0; i < n; i++)
        parent[i] = i;
    printf("\nEdges in Minimum Spanning Tree:\n");
    int total = 0, selected = 0;
    for (int i = 0; i < count && selected < n - 1; i++) {
        int u = edges[i].u, v = edges[i].v;
        if (find(parent, u) != find(parent, v)) {
            printf("%d -- %d : %d\n", u, v, edges[i].weight);
            total += edges[i].weight;
            selected++;
            union_set(parent, u, v);
        }
    }
    if (selected == n - 1)
        printf("Total weight = %d\n", total);
    else
        printf("Minimum Spanning Tree does not exist.\n");
}

int main(void) {
    int x, y, weight, count = 0;
    char ch;
    Edge edges[MAX_EDGES];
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
            edges[count].u = x;
            edges[count].v = y;
            edges[count].weight = weight;
            count++;
        }
        printf("\nDo you want to continue? (y/n): ");
        scanf(" %c", &ch);
    } while ((ch == 'y' || ch == 'Y') && count < MAX_EDGES);
    kruskal(edges, count);
    return 0;
}
