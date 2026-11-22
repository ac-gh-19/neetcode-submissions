class Solution {
    vector<pair<int,int>> DIRS = {
        {0,1},
        {0,-1},
        {1,0},
        {-1,0}
    };
public:
    void solve(vector<vector<char>>& board) {
        queue<pair<int,int>> q;
        vector<vector<int>> visited(board.size(), vector<int>(board[0].size(), 0));

        for (int i = 0; i < board.size(); ++i) {
            for (int j = 0; j < board[0].size(); ++j) {
                if (i == 0 || j == 0 || i == board.size() - 1 || j == board[0].size() - 1) {
                    if (board[i][j] == 'O') {
                        visited[i][j] = 1;
                        q.push({i,j});
                    }
                }
            }
        }

        while (!q.empty()) {
            auto [x, y] = q.front();
            q.pop();

            for (auto [xi, yi] : DIRS) {
                int nx = x + xi;
                int ny = y + yi;

                if (nx < 0 || nx > board.size() - 1
                    || ny < 0 || ny >= board[0].size() - 1 || board[nx][ny] == 'X' || visited[nx][ny])
                {
                    continue;
                } else {
                    visited[nx][ny] = 1;
                    q.push({nx,ny});
                }
            }
        }

        for (int i = 0; i < board.size(); ++i) {
            for (int j = 0; j < board[0].size(); ++j) {
                if (board[i][j] == 'O' && !visited[i][j]) {
                    board[i][j] = 'X';
                }
            }
        }

        return;
    }
};
