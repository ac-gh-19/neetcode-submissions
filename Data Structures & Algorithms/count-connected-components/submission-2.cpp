class Solution {
void dfs(int node, int parent, const vector<vector<int>>& adj, unordered_set<int>& visited) {

    for (const auto& neighbor : adj[node]) {
        if (neighbor == parent) continue;

        if (visited.contains(neighbor)) continue;

        visited.insert(neighbor);
        dfs(neighbor, node, adj, visited);
    }
}
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);

        for (const auto& edge : edges) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }

        unordered_set<int> visited;

        int components = 0;
        for (int i = 0; i < n; ++i) {
            if (visited.contains(i)) continue;

            visited.insert(i);
            dfs(i, -1, adj, visited);
            components++;
        }

        return components;
    }
};
