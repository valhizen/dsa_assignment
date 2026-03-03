# Program 7 - Dijkstra's Shortest Path

## Data Structures
Weighted graph stored as 2D adjacency matrix where each entry is the edge weight. INF means no direct connection. Uses arrays for distances, visited flags, and parent tracking.

## Functions
- `initGraph()` - sets diagonal to 0, everything else to INF
- `addEdge()` - sets weight in both directions (undirected)
- `minDistance()` - scans unvisited vertices to find the one with smallest distance
- `printPath()` - recursively prints path from source to destination using parent array
- `dijkstra()` - the main algorithm. Sets all distances to INF except source (0). Repeatedly picks closest unvisited vertex, marks it visited, and updates distances of its neighbors if a shorter path is found through it.

## main() overview
Creates a weighted graph with 6 vertices and 8 edges. Prints the adjacency matrix. Runs dijkstra from vertex 0 and vertex 3, showing shortest distance and path to every other vertex.

## Sample output
```
Shortest paths from vertex 0:
Vertex  Dist    Path
0       0       0
1       2       0 -> 1
2       8       0 -> 1 -> 2
3       6       0 -> 3
4       5       0 -> 1 -> 4
5       6       0 -> 1 -> 4 -> 5
```
