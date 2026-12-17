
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
