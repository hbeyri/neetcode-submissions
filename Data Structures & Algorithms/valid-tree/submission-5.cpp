class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        if(edges.size() != n-1)
            return false;

        vector<bool> visited(n);
        vector<vector<int>> out_edges(n);
        for(auto& edge : edges)
        {
            int a = edge[0];
            int b = edge[1];
            out_edges[a].push_back(b);
            out_edges[b].push_back(a);
        }

        stack<pair<int, int>> st; // {parent, cur_node}
        for(int i=0;i<n;++i)
            if(out_edges[i].size() <= 1)
            {
                st.push({-1, i});
                visited[i] = true;
                break;
            }

        while(!st.empty())
        {
            auto [parent, node] = st.top();
            st.pop();
            
            for(int next : out_edges[node])
            {
                if(next == parent)
                    continue;
                if(visited[next])
                    return false;
                visited[next] = true;
                st.push({node, next});
            }
        }

        for(auto v : visited)
            if(!v)
                return false;

        return true;
    }
};
