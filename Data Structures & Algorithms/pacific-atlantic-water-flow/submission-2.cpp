struct Node
{
    bool value[2] = {};

    bool getValue(int type) const
    {
        return value[type];
    }
    
    void setValue(int type)
    {
        value[type] = true;
    }
};

class Solution {
public:
    int rows;
    int cols;
    vector<vector<Node>> grids;

    const int dirs[4][2] = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

    const int PAC = 0;
    const int ATL = 1;

    void dfs(vector<vector<int>>& heights, int startr, int startc, int type)
    {
        if(grids[startr][startc].getValue(type))
            return;
    
        grids[startr][startc].setValue(type);

        stack<pair<int, int>> st;
        st.push({startr, startc});
        while(!st.empty())
        {
            auto[i, j] = st.top();
            st.pop();
            
            for(auto[diri, dirj] : dirs)
            {
                int nexti = i + diri;
                int nextj = j + dirj;
                if(nexti<0||nextj<0||nexti>=rows||nextj>=cols)
                    continue;

                if(grids[nexti][nextj].getValue(type))
                    continue;

                if(heights[nexti][nextj] < heights[i][j])
                    continue;

                grids[nexti][nextj].setValue(type);
                st.push({nexti, nextj});
            }
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        rows = heights.size();
        cols = heights[0].size();
        grids = vector<vector<Node>>(rows, vector<Node>(cols));

        for(int c=0;c<cols;++c)
        {
            dfs(heights, 0, c, PAC);
            dfs(heights, rows-1, cols-1-c, ATL);
        }

        for(int r=0;r<rows;++r)
        {
            dfs(heights, r, 0, PAC);
            dfs(heights, rows-1-r, cols-1, ATL);
        }

        vector<vector<int>> ret;
        for(int i=0;i<rows;++i)
        {
            for(int j=0;j<cols;++j)
            {
                Node& node = grids[i][j];
                // cout<<"{"<<node.getValue(PAC) <<","<< node.getValue(ATL)<<"} ";
                if(node.getValue(PAC) && node.getValue(ATL))
                    ret.push_back({i, j});
            }
            // cout<<endl;
        }

        return ret;
    }
};
