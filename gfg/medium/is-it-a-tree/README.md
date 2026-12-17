# Graph is Tree or Not

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an undirected graph with **V** vertices numbered from **0** to **V - 1** and an edge list **edges[][]**, where each edge is represented as [u, v], indicating an edge between vertices u and v, check whether the graph is a tree.

Return true if the graph is a tree; otherwise, return false.

 **Note:** The input graph can have self-loops and multiple edges.

 **Examples:** 

```
Input: V = 4, edges = [[0, 1], [0, 2], [1, 2], [2, 3]]
 
Output: false
Explanation: The graph contains a cycle, therefore it is not a tree.

``` ```
Input: V = 4, edges = [[0, 1], [1, 2], [2, 3]]
 
Output: true
Explanation: Every node is connected and the graph has no cycles, so it is a tree.

```

## Solution

**Language:** C++  
**Runtime:** 0.27 s  
**Memory:** N/A  
**Submitted:** 2026-12-17T17:58:14.717Z  

```cpp

class Solution {
public:
    bool isTree(int V, vector<vector<int>>& edges) {
        vector<int> parent(V);
        vector<int> rank(V, 0);

        for (int i = 0; i < V; i++) {
            parent[i] = i;
        }

        // Find the representative of a set
        function<int(int)> find = [&](int x) {
            if (parent[x] == x)
                return x;

            return parent[x] = find(parent[x]);
        };

        // Merge two sets
        auto unite = [&](int u, int v) {
            u = find(u);
            v = find(v);

            if (u == v)
                return false;

            if (rank[u] < rank[v])
                swap(u, v);

            parent[v] = u;

            if (rank[u] == rank[v])
                rank[u]++;

            return true;
        };

        // Detect cycles
        for (auto &edge : edges) {
            int u = edge[0];
            int v = edge[1];

            if (!unite(u, v))
                return false;
        }

        // Check connectivity
        int root = find(0);

        for (int i = 1; i < V; i++) {
            if (find(i) != root)
                return false;
        }

        return true;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/is-it-a-tree/1)