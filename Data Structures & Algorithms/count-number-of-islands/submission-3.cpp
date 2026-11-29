class Solution {
public:
    int rows;
    int cols;
    int dirs[4][2] = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

    void bfs(vector<vector<char>>& grid, int i, int j)
    {
        queue<pair<int, int>> q;
        q.push({i, j});
        grid[i][j] = '0';
        while(!q.empty())
        {
            auto[r, c] = q.front();
            q.pop();
            
            for(auto[diri, dirj] : dirs)
            {
                int nextr = diri + r;
                int nextc = dirj + c;
                if(nextr<0 || nextc<0 || nextr>=rows || nextc>=cols)
                    continue;

                if(grid[nextr][nextc] == '1')
                {
                    q.push({nextr, nextc});
                    grid[nextr][nextc] = '0';
                }
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int ret = 0;
        rows = grid.size();
        cols = grid[0].size();

        for(int i=0;i<rows;++i)
        {
            for(int j=0;j<cols;++j)
            {
                if(grid[i][j] == '1')
                {
                    ++ret;
                    bfs(grid, i, j);
                }
            }
        }
        return ret;
    }
};
