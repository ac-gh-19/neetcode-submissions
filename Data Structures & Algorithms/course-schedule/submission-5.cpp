class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> courseToNext(numCourses);
        vector<int> inDegrees(numCourses, 0);

        // [[0,1],[1,0], [0, 2]]
        // indegrees
        // [0,1,2] nodes
        // [2,1,0] degrees

        for (const auto& pre : prerequisites) {
            courseToNext[pre[1]].push_back(pre[0]);
            inDegrees[pre[0]]++;
        }
        // 0: 1, 2
        // 1: 0
        // 2: 0

        // toVisit = []
        // visited = 1

        queue<int> toVisit;
        int visited = 0;
        for (int i = 0; i < numCourses; ++i) {
            if (inDegrees[i] == 0) {
                toVisit.push(i);
                visited++;
            }
        }

        // curr = 2

        while (!toVisit.empty()) {
            int curr = toVisit.front();
            toVisit.pop();

            for (const auto c : courseToNext[curr]) {
                inDegrees[c]--;
                if (inDegrees[c] == 0) {
                    toVisit.push(c);
                    visited++;
                }
            }
        }

        return visited == numCourses;
    }
};
