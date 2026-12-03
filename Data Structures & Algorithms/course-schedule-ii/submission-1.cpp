class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> courseToPrereqs(numCourses);

        for (const auto& p : prerequisites) {
            courseToPrereqs[p[0]].push_back(p[1]);
        }

        vector<int> results;
        results.reserve(numCourses);

        vector<int> state(numCourses, 0);

        for (int course = 0; course < numCourses; ++course) {
            if (!dfs(courseToPrereqs, course, state, results)) {
                return {};
            }
        }

        return results;
    }

private:
    bool dfs(
        const vector<vector<int>>& courseToPrereqs,
        int course,
        vector<int>& state,
        vector<int>& results
    ) {
        if (state[course] == 1) return false;
        if (state[course] == 2) return true;

        state[course] = 1;

        for (int prereq : courseToPrereqs[course]) {
            if (!dfs(courseToPrereqs, prereq, state, results)) {
                return false;
            }
        }

        state[course] = 2;
        results.push_back(course);

        return true;
    }
};
