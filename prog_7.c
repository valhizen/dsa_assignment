#include <stdio.h>
#include <limits.h>

#define MAX 20
#define INF INT_MAX

int graph[MAX][MAX];
int numV;

void initGraph(int v) {
    numV = v;
    int i, j;
    for (i = 0; i < v; i++)
        for (j = 0; j < v; j++)
            graph[i][j] = (i == j) ? 0 : INF;
}

void addEdge(int u, int v, int w) {
    graph[u][v] = w;
    graph[v][u] = w;
}

// find unvisited vertex with minimum distance
int minDistance(int dist[], int visited[]) {
    int min = INF, minIdx = -1;
    int i;
    for (i = 0; i < numV; i++) {
        if (!visited[i] && dist[i] < min) {
            min = dist[i];
            minIdx = i;
        }
    }
    return minIdx;
}

// print path recursively
void printPath(int parent[], int v) {
    if (parent[v] == -1) {
        printf("%d", v);
        return;
    }
    printPath(parent, parent[v]);
    printf(" -> %d", v);
}

void dijkstra(int src) {
    int dist[MAX];
    int visited[MAX];
    int parent[MAX];
    int i, count;

    // initialize
    for (i = 0; i < numV; i++) {
        dist[i] = INF;
        visited[i] = 0;
        parent[i] = -1;
    }
    dist[src] = 0;

    for (count = 0; count < numV; count++) {
        int u = minDistance(dist, visited);
        if (u == -1) break;

        visited[u] = 1;

        // update neighbors
        for (i = 0; i < numV; i++) {
            if (!visited[i] && graph[u][i] != INF &&
                dist[u] != INF && dist[u] + graph[u][i] < dist[i]) {
                dist[i] = dist[u] + graph[u][i];
                parent[i] = u;
            }
        }
    }

    // print results
    printf("\nShortest paths from vertex %d:\n", src);
    printf("Vertex\tDist\tPath\n");
    for (i = 0; i < numV; i++) {
        printf("%d\t", i);
        if (dist[i] == INF)
            printf("INF\t-\n");
        else {
            printf("%d\t", dist[i]);
            printPath(parent, i);
            printf("\n");
        }
    }
}

int main() {
    printf("Dijkstra's Shortest Path Algorithm\n");

    /*
     *      2       6
     *  0------1------2
     *  |    / |      |
     * 6|  8/  |3     |7
     *  | /    |      |
     *  3------4------5
     *     9      1
     */
    initGraph(6);
    addEdge(0, 1, 2);
    addEdge(0, 3, 6);
    addEdge(1, 2, 6);
    addEdge(1, 3, 8);
    addEdge(1, 4, 3);
    addEdge(2, 5, 7);
    addEdge(3, 4, 9);
    addEdge(4, 5, 1);

    // print adjacency matrix
    printf("\nAdjacency Matrix:\n");
    int i, j;
    for (i = 0; i < numV; i++) {
        for (j = 0; j < numV; j++) {
            if (graph[i][j] == INF)
                printf("INF ");
            else
                printf("%-4d", graph[i][j]);
        }
        printf("\n");
    }

    dijkstra(0);
    dijkstra(3);

    return 0;
}
