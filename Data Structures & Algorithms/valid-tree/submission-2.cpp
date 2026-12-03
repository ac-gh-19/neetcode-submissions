class Solution {
private:
    bool dfs(
        const vector<vector<int>>& nodeToAdj,
        int node, unordered_set<int>& visited
    ) {
        if (visited.contains(node)) return false;

        visited.insert(node);

        for (const auto& n : nodeToAdj[node]) {

            if (visited.contains(n)) continue;

            dfs(nodeToAdj, n, visited);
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

        bool valid = dfs(nodeToAdj, 0, visited);

        return visited.size() == n;
    }
};
