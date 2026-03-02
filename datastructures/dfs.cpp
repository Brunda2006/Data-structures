#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int graph[MAX][MAX];
int visited[MAX];

void dfs_spanning_tree(int current, int n) {
    visited[current] = 1;

    for (int i = 0; i < n; i++) {
        if (graph[current][i] && !visited[i]) {
            printf("%d - %d\n", current, i);
            dfs_spanning_tree(i, n);
        }
    }
}

int main() {
    int n, edges, u, v;
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    for (int i = 0; i < edges; i++) {
        printf("Enter edge %d (u v): ", i + 1);
        scanf("%d %d", &u, &v);
        graph[u][v] = 1;
        graph[v][u] = 1;  // Undirected graph
    }

    printf("Spanning Tree Edges using DFS:\n");
    dfs_spanning_tree(0,n);  // Start from vertex 0 
}

