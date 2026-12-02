class Solution {
private:
    bool dfs(const vector<vector<int>>& courseToPrereqs, vector<int>& visited, int course) {
        if (visited[course] == 1) return false;

        if (visited[course] == 2) return true;

        for (const auto& prereq : courseToPrereqs[course]) {
            visited[course] = 1;
            if (!dfs(courseToPrereqs, visited, prereq)) return false;
        }

        visited[course] = 2;
        return true;
    }

public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        // [a,b]
        // [a,c]
        // a: [a,c]
        /*
            courseToPrereqs
        */
        
        vector<vector<int>> courseToPrereqs(numCourses);
        vector<int> visited(numCourses, 0);

        for (int i = 0; i < prerequisites.size(); ++i) {
            const auto& course = prerequisites[i][0];
            const auto& prereq = prerequisites[i][1];
            courseToPrereqs[course].push_back(prereq);
        }

        for (int course = 0; course < numCourses; ++course) {
            bool complete = dfs(courseToPrereqs, visited, course);
            if (!complete) return false;
        }

        return true;
    }
};
