class Solution {
private:
    vector<pair<int,int>> DIRS = {
        {0,1},
        {0,-1},
        {1,0},
        {-1,0}
    };
    
    void bfs(const vector<vector<int>>& heights, vector<vector<bool>>& canReach, queue<pair<int,int>>& toVisit) {
        while (!toVisit.empty()) {
            const auto[r, c] = toVisit.front();
            toVisit.pop();

            canReach[r][c] = true;

            for (const auto&[xi, yi] : DIRS) {
                int nr = r + xi;
                int nc = c + yi;

                if (
                    nr < 0 || nc < 0 || nr >= heights.size() || nc >= heights[0].size()
                    || canReach[nr][nc] || heights[nr][nc] < heights[r][c]
                ) {
                    continue;
                } else {
                    toVisit.push({nr,nc});
                }
            }
        }
    };

public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        /*
            2 2
            2 2
        */

        const int ROWS = heights.size();
        const int COLS = heights[0].size();

        vector<vector<bool>> canReachPacific(ROWS, vector<bool>(COLS, false));
        vector<vector<bool>> canReachAtlantic(ROWS, vector<bool>(COLS, false));
        queue<pair<int,int>> toVisit;

        for (int i = 0; i < ROWS; ++i) {
            toVisit.push({i, 0});
        }
        for (int i = 1; i < COLS; ++i) {
            toVisit.push({0, i});
        }

        bfs(heights, canReachPacific, toVisit);

        for (int i = 0; i < ROWS; ++i) {
            toVisit.push({i, heights[0].size() - 1});
        }
        for (int i = 0; i < COLS; ++i) {
            toVisit.push({heights.size() - 1, i});
        }
        bfs(heights, canReachAtlantic, toVisit);

        vector<vector<int>> results;
        for (int i = 0; i < ROWS; ++i) {
            for (int j = 0; j < COLS; ++j) {
                if (canReachAtlantic[i][j] && canReachPacific[i][j]) {
                    results.push_back({i,j});
                }
            }
        }

        return results;
    }
};
