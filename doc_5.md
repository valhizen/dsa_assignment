# Program 5 - Undirected Graph with BFS and DFS

## Data Structures
Graph is stored as a 2D adjacency matrix (global array). `adjMatrix[i][j] = 1` means theres an edge between i and j. Also has a simple array-based queue for BFS.

## Functions
- `initGraph()` - sets all entries to 0
- `addEdge()` - sets both [u][v] and [v][u] to 1 since its undirected
- `printMatrix()` - prints the adjacency matrix
- `enqueue()`, `dequeue()`, `queueEmpty()` - queue operations for BFS
- `bfs()` - starts from a vertex, visits neighbors level by level using queue
- `dfsUtil()` - recursive helper that marks vertex visited and recurses on unvisited neighbors
- `dfs()` - initializes visited array and calls dfsUtil

## main() overview
Creates a graph with 7 vertices and 8 edges. Prints the matrix. Runs BFS from vertex 0 and 3. Runs DFS from vertex 0 and 3.

## Sample output
```
BFS from 0: 0 1 3 2 4 5 6
BFS from 3: 3 0 1 4 2 6 5

DFS from 0: 0 1 2 5 3 4 6
DFS from 3: 3 0 1 2 5 4 6
```
