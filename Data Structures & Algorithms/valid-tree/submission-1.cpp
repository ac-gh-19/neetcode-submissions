class Solution {
private:
    bool dfs(
        const vector<vector<int>>& nodeToAdj,
        int node, int parent, unordered_set<int>& visited
    ) {
        visited.insert(node);

        for (const auto& n : nodeToAdj[node]) {
            if (n == parent) continue;

            if (visited.contains(n)) return false;

            bool valid = dfs(nodeToAdj, n, node, visited);
            if (!valid) return false;
        }

        return true;
    }

public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if (edges.size() != n - 1) return false;

        vector<vector<int>> nodeToAdj(n);

        for (const auto& edge : edges) { 
            nodeToAdj[edge[0]].push_back(edge[1]);
            nodeToAdj[edge[1]].push_back(edge[0]);
        }

        unordered_set<int> visited;

        bool valid = dfs(nodeToAdj, 0, -1, visited);

        return visited.size() == n;
    }
};
