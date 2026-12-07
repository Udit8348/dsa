class Solution {
   public:
    void bfs(int r, int c, vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<pair<int, int>> dirs = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
        std::queue<std::pair<int, int>> q;

        grid[r][c] = '0';
        q.push({r, c});

        while (!q.empty()) {
            std::pair<int, int> curr = q.front();
            q.pop();

            for (pair<int, int> p : dirs) {
                int next_r = curr.first + p.first;
                int next_c = curr.second + p.second;

                if (next_r >= 0 && next_r < n && next_c >= 0 && next_c < m) {
                    if (grid[next_r][next_c] == '1') {
                        q.push({next_r, next_c});
                        grid[next_r][next_c] = '0';
                    }
                }
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        // count the number of individual bfs we can do
        // create a visited set in-place
        int n = grid.size();
        int m = grid[0].size();

        int ct = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == '1') {
                    bfs(i, j, grid);
                    ct++;
                }
            }
        }

        return ct;
    }
};
