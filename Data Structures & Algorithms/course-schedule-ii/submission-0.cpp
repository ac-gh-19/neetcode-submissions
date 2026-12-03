class Solution {
    /*
        Input: numCourses = 3, prerequisites = [[1,0]]

        Output: [0,1,2]

        course = 1
        prereq = 0

        0: []
        1: [0]
        2: []
        
        results: [0, 1, 2]
        state: [2,2,0]
                  ^
        dfs(courseToPrereqs, 1, state, results);
    */
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> courseToPrereqs(numCourses);

        for (const auto& p : prerequisites) {
            int course = p[0];
            int prereq = p[1];

            courseToPrereqs[course].push_back(prereq);
        }

        vector<int> results;
        vector<int> state(numCourses);

        for (int i = 0; i < courseToPrereqs.size(); ++i) {
            int course = i;
            bool valid = dfs(courseToPrereqs, course, state, results);
            if (!valid) return {};
        }

        
        return results;
    }

private:
    bool dfs(const vector<vector<int>>& courseToPrereqs, int course, vector<int>& state, vector<int>& results) {
        if (state[course] == 1) return false;

        if (state[course] == 2) return true;

        state[course] = 1;

        for (const auto& p : courseToPrereqs[course]) {
            bool valid = dfs(courseToPrereqs, p, state, results);
            if (!valid) return false;
        }

        state[course] = 2;
        results.push_back(course);
        return true;
    }
};
