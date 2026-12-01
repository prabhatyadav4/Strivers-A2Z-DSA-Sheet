# Introduction to Graph Data Structure

A **Graph** is a non-linear data structure consisting of **vertices (nodes)** and **edges (connections)**. It is used to represent relationships between different objects. Unlike arrays and linked lists, graphs do not store elements in a fixed sequential order.

**Example:** In a map, each city can be represented as a vertex, and each road connecting two cities can be represented as an edge. A graph helps us understand how these cities are connected and find routes between them.

![Graph Data Structure](https://media.geeksforgeeks.org/wp-content/uploads/20261017173350902470/2056958724.png)

## Components of Graph Data Structure

A graph consists of two main components:

- **Vertices:** Vertices are also called nodes and represent the objects (like cities in geographical networks and routers in computer networks) inside a graph. Each vertex can have a label or remain unlabelled.
- **Edges:** Edges represent connections between vertices. They may be directed or undirected and can have weights or remain unweighted. Edges are also called arcs in directed graphs.

## Types of Graphs in Data Structures and Algorithms

Graphs can be classified based on different properties, such as edge weights and edge direction. The following are some common types of graphs.

### 1. Based on Edge Weights

#### 1.1 Weighted Graph

A **weighted graph** is a graph in which each edge has an associated value called a **weight**. This weight can represent distance, cost, time, or any other measurable quantity.

**Example:** In a transportation network, the weight of an edge may represent the distance between two cities or the cost of travelling between them.

![Weighted Graph](https://media.geeksforgeeks.org/wp-content/uploads/20261017173100722637/2056958716.png)

#### 1.2 Unweighted Graph

An **unweighted graph** is a graph in which edges do not have any associated weights. All edges are treated equally, and only the presence or absence of a connection matters.

**Example:** In a social network, an unweighted edge can represent a friendship between two users without specifying any additional value.

![Unweighted Graph](https://media.geeksforgeeks.org/wp-content/uploads/20261017173130293831/2056958717.png)

### 2. Based on Edge Direction

#### 2.1 Undirected Graph

An **undirected graph** is a graph in which edges do not have a direction. If an edge connects vertices `u` and `v`, we can travel between them in either direction.

**Example:** In a friendship network, if user A is a friend of user B, the connection is generally represented as an undirected edge.

![Undirected Graph](https://media.geeksforgeeks.org/wp-content/uploads/20261017172945597231/2.png)

#### 2.2 Directed Graph

A **directed graph** is a graph in which every edge has a specific direction. An edge from vertex `u` to vertex `v` is represented as `u → v`. This does not necessarily mean that an edge exists from `v` to `u`.

**Example:** In a social network, a follow relationship can be represented by a directed edge because one user can follow another without being followed back.

![Directed Graph](https://media.geeksforgeeks.org/wp-content/uploads/20261017172906027933/1.png)

### 3. Based on Cycles and Connectivity

#### 3.1 Cyclic Graph

A **cyclic graph** is a graph that contains at least one cycle. A cycle is a path that starts and ends at the same vertex without repeating any other vertex.

![Cyclic Graph](https://media.geeksforgeeks.org/wp-content/uploads/20261017173817836177/2056958718.png)

#### 3.2 Acyclic Graph

An **acyclic graph** is a graph that does not contain any cycle. A tree is a common example of an undirected acyclic graph when it is connected.

![Acyclic Graph](https://media.geeksforgeeks.org/wp-content/uploads/20261017173842899747/2056958719.png)

#### 3.3 Connected Graph

An **undirected graph** is connected if there is a path between every pair of vertices. In other words, every vertex can be reached from every other vertex.

![Connected Graph](https://media.geeksforgeeks.org/wp-content/uploads/20261017173907394119/2056958720.png)

#### 3.4 Disconnected Graph

An **undirected graph** is disconnected if at least one pair of vertices has no path between them. Such a graph consists of two or more connected components.

![Disconnected Graph](https://media.geeksforgeeks.org/wp-content/uploads/20261017173941795663/2056958721.png)

**For More Reference:** [Types of Graphs](https://www.geeksforgeeks.org/dsa/graph-types-and-applications/)

## More Fundamental Concepts

- [**Graph Representation**](https://www.geeksforgeeks.org/dsa/graph-and-its-representations/)
- [**Trees vs Graphs**](https://www.geeksforgeeks.org/dsa/difference-between-graph-and-tree/)

## Traversal Techniques of Graph

Graph traversal techniques are used to visit vertices systematically. Two fundamental traversal algorithms are **Depth First Search (DFS)** and **Breadth First Search (BFS)**.

- **[Depth First Search (DFS)](https://www.geeksforgeeks.org/dsa/depth-first-search-or-dfs-for-a-graph/):** Explores a graph by visiting a neighbouring vertex and continuing as deeply as possible before backtracking.
- **[Breadth First Search (BFS)](https://www.geeksforgeeks.org/dsa/breadth-first-search-or-bfs-for-a-graph/):** Explores a graph level by level. It visits all immediate neighbours of a vertex before moving to vertices at the next level.

## Real-Life Applications

Graphs are widely used to model relationships and solve problems involving connectivity, paths, and dependencies. Some common applications are:

![Applications of Graph](https://media.geeksforgeeks.org/wp-content/uploads/20261017173442256723/fdsaf.png)

- **Social Networks:** Represent users and their connections. Graphs help identify mutual friends, recommend new connections, and detect communities.
- **Computer Networks:** Represent computers, routers, and communication links to support routing and network optimization.
- **Transportation Networks:** Represent cities, stations, and routes to find shortest paths and plan efficient journeys.
- **Neural Networks:** Represent neurons and their connections to model information processing and learning.
- **Compilers:** Represent control flow and data dependencies to support program analysis and code optimization.
- **Robot Path Planning:** Represent locations or states and possible movements to help robots find suitable paths.
- **Project Dependencies:** Represent tasks and their dependencies. Directed Acyclic Graphs (DAGs) can be used to determine a valid execution order through topological sorting.
- **Network Optimization:** Model connections and their costs to minimize expenses, reduce delays, and improve resource utilization.

## Advantages of Graph Data Structure

- **Flexible Representation:** Graphs can represent a wide variety of relationships without requiring a fixed hierarchical or sequential structure.
- **Relationship Modeling:** They provide a natural way to represent connections between objects in social networks, transportation systems, and computer networks.
- **Efficient Graph Algorithms:** Algorithms such as BFS, DFS, Dijkstra's algorithm, and topological sorting solve important connectivity, pathfinding, and dependency problems.
- **Visualization of Complex Systems:** Graphs make relationships and dependencies easier to understand and analyze.