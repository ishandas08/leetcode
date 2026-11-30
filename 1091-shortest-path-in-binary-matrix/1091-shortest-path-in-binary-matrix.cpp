
class Solution {
public:
    void bfs(vector<vector<int>>& grid, vector<vector<bool>>& vis, int& ans) {
        int n = grid.size();

        queue<pair<int,int>> q;
        q.push({0,0});
        vis[0][0] = true;

        int dx[] = {-1,-1,-1,0,0,1,1,1};
        int dy[] = {-1,0,1,-1,1,-1,0,1};

        int steps = 1;

        while (!q.empty()) {
            int size = q.size();

            while (size--) {
                int row = q.front().first;
                int col = q.front().second;
                q.pop();

                if (row == n-1 && col == n-1) {
                    ans = steps;
                    return;
                }

                for (int i = 0; i < 8; i++) {
                    int nr = row + dx[i];
                    int nc = col + dy[i];

                    if (nr >= 0 && nc >= 0 && nr < n && nc < n &&
                        grid[nr][nc] == 0 && !vis[nr][nc]) {

                        vis[nr][nc] = true;
                        q.push({nr,nc});
                    }
                }
            }

            steps++;
        }
    }

    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();

        if (grid[0][0] == 1 || grid[n-1][n-1] == 1)
            return -1;

        vector<vector<bool>> vis(n, vector<bool>(n, false));

        int ans = -1;
        bfs(grid, vis, ans);

        return ans;
    }
};
