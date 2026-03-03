#include <stdio.h>
#include <stdlib.h>

#define MAX 20

int adjMatrix[MAX][MAX];
int numVertices;

// queue for bfs
int queue[MAX];
int front = -1, rear = -1;

void enqueue(int v) {
    if (front == -1) front = 0;
    queue[++rear] = v;
}

int dequeue() {
    int v = queue[front];
    if (front >= rear) { front = -1; rear = -1; }
    else front++;
    return v;
}

int queueEmpty() { return front == -1; }

// initialize graph
void initGraph(int v) {
    numVertices = v;
    int i, j;
    for (i = 0; i < v; i++)
        for (j = 0; j < v; j++)
            adjMatrix[i][j] = 0;
}

void addEdge(int u, int v) {
    adjMatrix[u][v] = 1;
    adjMatrix[v][u] = 1; // undirected
}

void printMatrix() {
    int i, j;
    printf("\nAdjacency Matrix:\n   ");
    for (i = 0; i < numVertices; i++) printf("%d ", i);
    printf("\n");
    for (i = 0; i < numVertices; i++) {
        printf("%d: ", i);
        for (j = 0; j < numVertices; j++)
            printf("%d ", adjMatrix[i][j]);
        printf("\n");
    }
}

// BFS traversal
void bfs(int start) {
    int visited[MAX] = {0};
    front = -1; rear = -1; // reset queue

    printf("BFS from %d: ", start);
    visited[start] = 1;
    enqueue(start);

    while (!queueEmpty()) {
        int curr = dequeue();
        printf("%d ", curr);

        int i;
        for (i = 0; i < numVertices; i++) {
            if (adjMatrix[curr][i] == 1 && !visited[i]) {
                visited[i] = 1;
                enqueue(i);
            }
        }
    }
    printf("\n");
}

// DFS recursive helper
void dfsUtil(int v, int visited[]) {
    visited[v] = 1;
    printf("%d ", v);

    int i;
    for (i = 0; i < numVertices; i++) {
        if (adjMatrix[v][i] == 1 && !visited[i])
            dfsUtil(i, visited);
    }
}

void dfs(int start) {
    int visited[MAX] = {0};
    printf("DFS from %d: ", start);
    dfsUtil(start, visited);
    printf("\n");
}

int main() {
    printf("Undirected Graph - Adjacency Matrix with BFS and DFS\n");

    /*
     * Graph:
     *   0---1---2
     *   |  /|   |
     *   | / |   |
     *   3---4   5
     *       |
     *       6
     */
    initGraph(7);
    addEdge(0, 1);
    addEdge(0, 3);
    addEdge(1, 2);
    addEdge(1, 3);
    addEdge(1, 4);
    addEdge(2, 5);
    addEdge(3, 4);
    addEdge(4, 6);

    printMatrix();
    printf("\n");

    bfs(0);
    bfs(3);
    printf("\n");
    dfs(0);
    dfs(3);

    return 0;
}
