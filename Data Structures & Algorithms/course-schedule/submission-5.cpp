class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> out_edges;
        unordered_map<int, int> in_count;

        for(auto& prereq : prerequisites)
        {
            out_edges[prereq[1]].push_back(prereq[0]);
            in_count[prereq[0]]++;
        }

        queue<int> q;
        for(int i=0;i<numCourses;++i)
            if(in_count[i] == 0)
                q.push(i);

        while(!q.empty())
        {
            int i = q.front();
            q.pop();

            cout<<i<<endl;
            for(int next : out_edges[i])
            {
                --in_count[next];
                if(in_count[next] == 0)
                    q.push(next);
            }
        }

        for(auto[i, v] : in_count)
            if(v > 0)
                return false;

        return true;
    }
};
