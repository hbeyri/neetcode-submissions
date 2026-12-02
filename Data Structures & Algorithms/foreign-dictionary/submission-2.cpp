class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        vector<unordered_set<int>> out_edges(26);
        vector<int> in_count(26);
        unordered_set<char> alphabets;

        for(const string& word : words)
            for(char c : word)
                alphabets.insert(c);

        for(int i=0;i<words.size()-1;++i)
        {
            const string& a = words[i];
            const string& b = words[i+1];
            int j = 0;
            while(j < a.size() && j < b.size() && a[j] == b[j])
            {
                ++j;
            }

            if(j < a.size() && j < b.size())
            {
                auto insert_it = out_edges[a[j] - 'a'].insert(b[j]-'a');
                if(insert_it.second)
                    ++in_count[b[j]-'a'];   
            }
            else if(a.size() > b.size())
                return "";            
        }

        string ret;
        queue<char> q;
        
        for(char c : alphabets)
            if(in_count[c-'a'] == 0)
                q.push(c);

        while(!q.empty())
        {
            char c = q.front();
            q.pop();

            ret.push_back(c);

            for(int next : out_edges[c-'a'])
            {
                --in_count[next];
                if(in_count[next] == 0)
                    q.push('a'+next);
            }
        }

        return ret.size() == alphabets.size() ? ret : "";
    }
};
