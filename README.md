# BFS Graph Traversal – C++ Project

A simple C++ project demonstrating Breadth-First Search (BFS) traversal on a graph.
The program allows users to input nodes and edges, find a path between two nodes, and display the result visually as a tree in the console.

---

## 🎯 Purpose

1. **Practice** graph algorithms and BFS traversal in C++.
2. **Learn** to represent graphs using adjacency lists with unordered_map and vector.
3. **Visualize** paths in a simple tree-like structure in the console.
4. **Understand** parent-child relationships in a graph traversal.

---

## ✨ Key Features

- Create a graph with user-defined nodes and edges.
- Perform BFS traversal to find the shortest path between two nodes.
- Display the path sequence from start to target.
- Render a tree-like visualization of the path in the console.
- Dynamically calculate parent-child relationships for visual representation.

---

## 🛠️ Stack

| Layer           |	Technology                                     |
|-----------------|------------------------------------------------|
| Language        |	C++                                            |
| Compiler        |	Any standard C++ compiler (g++, clang++, MSVC) |
| Data Structures |	vector, unordered_map, queue                   |
| Algorithm	BFS   | (Breadth-First Search)                         |

---

## ⚙️ Local Installation & Running

1. Clone or download the repository.
2. Compile the program using a C++ compiler:

```bash
# Using g++
$ g++ -std=c++17 -o bfs_graph main.cpp
```

3. Run the executable:

```bash
./bfs_graph   # On Windows: bfs_graph.exe
```

4. Follow the console prompts to:
  - Enter the number of nodes and their values.
  - Enter the number of edges and define connections between nodes.
  - Specify the start and target nodes for BFS traversal.

---

## 🧠 How It Works

1. The graph is stored as an adjacency list using unordered_map<int, Nodo>.
2. BFS traversal uses a queue to explore nodes level by level.
3. Each visited node keeps track of its parent to reconstruct the path.
4. If a path exists, the program outputs:
  - The sequence of nodes in the path.
  - A step-by-step path with arrows.
  - A tree-like visualization using / and \ to indicate parent-child relationships.

---

## 🚀 Future Improvements

- Support for weighted graphs and Dijkstra’s algorithm.
- Enhance the console visualization with a more graphical tree display.
- Include DFS traversal as an alternative to BFS.
- Add error handling for invalid inputs and disconnected graphs.
- Extend to directed graphs and cycle detection.

---

## 🤝 Contributing

1. Fork the repository and create a new branch (git checkout -b feature/YourFeature).
2. Commit changes with descriptive messages.
3. Open a Pull Request describing your improvements or bug fixes.

---
