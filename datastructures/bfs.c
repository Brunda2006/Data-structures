#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int graph[MAX][MAX];
int visited[MAX];
int queue[MAX];
int front = -1, rear = -1;

void enqueue(int vertex) {
    if (rear == MAX - 1)
        return;
    if (front == -1)
        front = 0;
    queue[++rear] = vertex;
}

int dequeue() {
    if (front == -1 || front > rear)
        return -1;
    return queue[front++];
}

void bfs_spanning_tree(int start, int n) {
    visited[start] = 1;
    enqueue(start);

    printf("Spanning Tree Edges using BFS:\n");

    while (front <= rear) {
        int current = dequeue();
        int i;
        for ( i = 0; i < n; i++) {
            if (graph[current][i] && !visited[i]) {
                printf("%d - %d\n", current, i);
                visited[i] = 1;
                enqueue(i);
            }
        }
    }
}

int main() {
    int n, edges, u, v;
    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &edges);
      int i;
    for ( i = 0; i < edges; i++) {
        printf("Enter edge %d (u v): ", i + 1);
        scanf("%d %d", &u, &v);
        graph[u][v] = 1;
        graph[v][u] = 1;  // Assuming undirected graph
    }

    bfs_spanning_tree(0, n);  // Starting from vertex 0  
}

