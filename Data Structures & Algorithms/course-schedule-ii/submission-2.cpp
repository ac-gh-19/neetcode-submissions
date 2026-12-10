class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        // 0: 1
        // 1 : 2
        // 2: 0

        // indegree how many prereq for a course?
        // course -> next courses 

        // iterate through prereqs
        // get indegree for each course indegree[a]++
        // courseToNext[b].push_back(a)

        // start from all indegree 0 nodes
        // push onto results
        // subtract indegree from every course you can aft completing 
        // if 0 then push onto queue increment visited counter

        /*
            numCourses = 2, prereqs = [0,1]
            indegree [0,0]
            courseToNext[0] = [1]

            queue = [0]
            toVisitied = 2;
        */
        vector<int> indegrees(numCourses);
        vector<vector<int>> courseToNext(numCourses);

        for (const auto& pre : prerequisites) {
            int b = pre[1];
            int a = pre[0];

            indegrees[a]++;
            courseToNext[b].push_back(a);
        }

        queue<int> toVisit;
        vector<int> results;
        for (int course = 0; course < numCourses; ++course) {
            if (indegrees[course] == 0) {
                results.push_back(course);
                toVisit.push(course);
            }
        }

        while (!toVisit.empty()) {
            int course = toVisit.front();
            toVisit.pop();

            for (const auto& next : courseToNext[course]) {
                indegrees[next]--;

                if (indegrees[next] == 0) {
                    toVisit.push(next);
                    results.push_back(next);
                }
            }
        }

        if (results.size() != numCourses) {
            return {};
        }  
        return results; 
    }
};
