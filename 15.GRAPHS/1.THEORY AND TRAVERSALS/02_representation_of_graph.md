# Representation of Graph

A **Graph** is a non-linear data structure consisting of vertices and edges. The vertices are sometimes also referred to as **nodes**, and the edges are lines or arcs that connect any two nodes in the graph.

More formally, a Graph is composed of:
- A set of vertices `(V)`.
- A set of edges `(E)`.

The graph is denoted by **G(V, E)**.

There are two most common ways to represent a graph:

1. **Adjacency Matrix**
2. **Adjacency List**

---

## 1. Adjacency Matrix Representation

An **Adjacency Matrix** is a way of representing a graph using a 2D matrix of `0`s and `1`s.

Let's assume there are `n` vertices in the graph. We create a 2D matrix `adjMat[n][n]` having dimensions `n × n`.

- If there is an edge from vertex `i` to vertex `j`, mark `adjMat[i][j] = 1`.
- If there is no edge from vertex `i` to vertex `j`, mark `adjMat[i][j] = 0`.

### A. Undirected Graph

We use an adjacency matrix to represent connections between vertices.

**Explanation:**

1. Initially, the entire matrix is filled with `0`s, meaning no edges exist.
2. There is an edge between vertex `0` and vertex `1`, so we set:
   - `mat[0][1] = 1`
   - `mat[1][0] = 1`
3. There is an edge between vertex `0` and vertex `2`, so we set:
   - `mat[0][2] = 1`
   - `mat[2][0] = 1`
4. There is an edge between vertex `1` and vertex `2`, so we set:
   - `mat[1][2] = 1`
   - `mat[2][1] = 1`

**C++ Code:**

```cpp
#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> createGraph(int V, vector<vector<int>> &edges) {
    vector<vector<int>> mat(V, vector<int>(V, 0));

    // Add each edge to the adjacency matrix
    for (auto &it : edges) {
        int u = it[0];
        int v = it[1];

        mat[u][v] = 1;

        // Since the graph is undirected
        mat[v][u] = 1;
    }

    return mat;
}

int main() {
    int V = 3;

    // List of edges (u, v)
    vector<vector<int>> edges = {
        {0, 1},
        {0, 2},
        {1, 2}
    };

    // Build the graph using edges
    vector<vector<int>> mat = createGraph(V, edges);

    cout << "Adjacency Matrix Representation:" << endl;

    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
```

**Output:**

```text
Adjacency Matrix Representation:
0 1 1
1 0 1
1 1 0
```

### B. Directed Graph

In a directed graph, edges have a specific direction.

**Explanation:**

1. Initially, the entire matrix is filled with `0`s, meaning no edges exist.
2. Unlike an undirected graph, we do not set `mat[destination][source]` because the edge goes in only one direction.
3. There is an edge from vertex `1` to vertex `0`, so we set:
   - `mat[1][0] = 1`
4. There is an edge from vertex `2` to vertex `0`, so we set:
   - `mat[2][0] = 1`
5. There is an edge from vertex `1` to vertex `2`, so we set:
   - `mat[1][2] = 1`

**C++ Code:**

```cpp
#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> createGraph(int V, vector<vector<int>> &edges) {
    vector<vector<int>> mat(V, vector<int>(V, 0));

    // Add each edge to the adjacency matrix
    for (auto &it : edges) {
        int u = it[0];
        int v = it[1];

        mat[u][v] = 1;
    }

    return mat;
}

int main() {
    int V = 3;

    // List of directed edges (u, v)
    vector<vector<int>> edges = {
        {1, 0},
        {2, 0},
        {1, 2}
    };

    // Build the graph using edges
    vector<vector<int>> mat = createGraph(V, edges);

    cout << "Adjacency Matrix Representation:" << endl;

    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
```

**Output:**

```text
Adjacency Matrix Representation:
0 0 0
1 0 1
1 0 0
```

---

## 2. Adjacency List Representation

An **Adjacency List** uses an array of lists to store edges between vertices.

The size of the array is equal to the number of vertices `(n)`. Each index in this array represents a specific vertex in the graph.

The entry at index `i` contains a list of all vertices that are adjacent (connected) to vertex `i`.

Let's assume there are `n` vertices in the graph. We create an array of lists of size `n`, represented as:

```cpp
adjList[n];
```

- `adjList[0]` will contain all the nodes connected (neighbours) to vertex `0`.
- `adjList[1]` will contain all the nodes connected (neighbours) to vertex `1`.
- Similarly, each index stores the neighbours of its corresponding vertex.

### A. Undirected Graph

We use an array of lists (or a vector of vectors) to represent the graph.

**Explanation:**

1. The size of the array is equal to the number of vertices (here, `3`).
2. Each index in the array represents a vertex.
3. Vertex `0` has two neighbours (`1` and `2`).
4. Vertex `1` has two neighbours (`0` and `2`).
5. Vertex `2` has two neighbours (`0` and `1`).

**C++ Code:**

```cpp
#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> createGraph(int V, vector<vector<int>> &edges) {
    vector<vector<int>> adj(V);

    // Add each edge to the adjacency list
    for (auto &it : edges) {
        int u = it[0];
        int v = it[1];

        adj[u].push_back(v);

        // Since the graph is undirected
        adj[v].push_back(u);
    }

    return adj;
}

int main() {
    int V = 3;

    // List of edges (u, v)
    vector<vector<int>> edges = {
        {0, 1},
        {0, 2},
        {1, 2}
    };

    // Build the graph using edges
    vector<vector<int>> adj = createGraph(V, edges);

    cout << "Adjacency List Representation:" << endl;

    for (int i = 0; i < V; i++) {

        // Print the vertex
        cout << i << ": ";

        for (int j : adj[i]) {

            // Print its adjacent vertices
            cout << j << " ";
        }

        cout << endl;
    }

    return 0;
}
```

**Output:**

```text
Adjacency List Representation:
0: 1 2
1: 0 2
2: 0 1
```

### B. Directed Graph

In a directed graph, we only store the destination vertex in the adjacency list of the source vertex.

**Explanation:**

1. We use an array of lists (or a vector of vectors) to represent the graph.
2. The size of the array is equal to the number of vertices (here, `3`).
3. Each index in the array represents a vertex.
4. Vertex `0` has no neighbours.
5. Vertex `1` has two neighbours (`0` and `2`).
6. Vertex `2` has one neighbour (`0`).

**C++ Code:**

```cpp
#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> createGraph(int V, vector<vector<int>> &edges) {
    vector<vector<int>> adj(V);

    // Add each edge to the adjacency list
    for (auto &it : edges) {
        int u = it[0];
        int v = it[1];

        adj[u].push_back(v);
    }

    return adj;
}

int main() {
    int V = 3;

    // List of directed edges (u, v)
    vector<vector<int>> edges = {
        {1, 0},
        {1, 2},
        {2, 0}
    };

    // Build the graph using edges
    vector<vector<int>> adj = createGraph(V, edges);

    cout << "Adjacency List Representation:" << endl;

    for (int i = 0; i < V; i++) {

        // Print the vertex
        cout << i << ": ";

        for (int j : adj[i]) {

            // Print its adjacent vertices
            cout << j << " ";
        }

        cout << endl;
    }

    return 0;
}
```

**Output:**

```text
Adjacency List Representation:
0:
1: 0 2
2: 0
```

---

## 3. Adjacency Matrix vs Adjacency List

| Feature | Adjacency Matrix | Adjacency List |
|---|---|---|
| Representation | 2D Matrix | Array of Lists |
| Space Complexity | O(V²) | O(V + E) |
| Checking an Edge | O(1) | O(Degree of Vertex) |
| Adding an Edge | O(1) | O(1) on average |
| Best For | Dense Graphs | Sparse Graphs |
| Neighbour Traversal | O(V) | O(Degree of Vertex) |

**Note:**
- `V` = Number of vertices.
- `E` = Number of edges.
- A **Dense Graph** contains a large number of edges.
- A **Sparse Graph** contains relatively few edges.

## 4. Important Points to Remember

1. In an **undirected graph**, if an edge exists between `u` and `v`, we store the connection in both directions:
   ```cpp
   adj[u].push_back(v);
   adj[v].push_back(u);
   ```

2. In a **directed graph**, we store the connection only from source to destination:
   ```cpp
   adj[u].push_back(v);
   ```

3. In an **undirected adjacency matrix**, the matrix is symmetric:
   ```cpp
   mat[u][v] = 1;
   mat[v][u] = 1;
   ```

4. In a **directed adjacency matrix**, we only update:
   ```cpp
   mat[u][v] = 1;
   ```

5. **Adjacency Matrix** is generally preferred for dense graphs, whereas **Adjacency List** is generally preferred for sparse graphs.