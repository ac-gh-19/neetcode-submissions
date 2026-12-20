class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        // bfs / dfs approach because graph
        // assuming always a single cycle right? 
        // assuming no repeats like [1,2] [1,2]
        // hard part is figuring out which is the last edge
        /*
        we can create adjacency list pushing both edges so [1,2] and [2,1]
        do dfs upon all nodes
        keep track of visited in a set as well as both way edges
        pass down parent as we dfs
        if we come across node that's visited already and not parent we know it's a cycle
        every edge pair within our set are edges that belong to the cycle
        iterate from end of edges and first edge thats in our set is the offending edge

        runtime complexity = O(V + E)
        space complexity = O(V + E)

        */

        vector<vector<int>> adjList(edges.size() + 1);
        for (const auto& edge : edges) {
            adjList[edge[0]].push_back(edge[1]);
            adjList[edge[1]].push_back(edge[0]);
        }

        unordered_set<int> visited;
        vector<int> parents(edges.size() + 1, -1);
        unordered_set<int> cycleNodes;

        dfs(1, -1, adjList, visited, parents, cycleNodes);

        for (int i = edges.size() - 1; i >= 0; --i) {
            int u = edges[i][0];
            int v = edges[i][1];

            if (cycleNodes.contains(u) && cycleNodes.contains(v)) {
                return edges[i];
            }
        }

        return {};


    }
private:
    bool dfs(int node,
            int parent,
            const vector<vector<int>>& adjList,
            unordered_set<int>& visited,
            vector<int>& parents,
            unordered_set<int>& cycleNodes
    ) {
        visited.insert(node);
        parents[node] = parent;

        for (const auto& neighbor : adjList[node]) {
            if (neighbor == parent) continue;

            if (visited.contains(neighbor)) {
                int curr = node;

                cycleNodes.insert(neighbor);

                while (curr != neighbor) {
                    cycleNodes.insert(curr);
                    curr = parents[curr];
                }

                return true;
            } else {
                if (dfs(neighbor, node, adjList, visited, parents, cycleNodes)) {
                    return true;
                }
            }
        }

        return false;

    }
};
