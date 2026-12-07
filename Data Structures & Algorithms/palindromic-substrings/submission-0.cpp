class Solution {
public:
    int countSubstrings(string s) {
        int n = s.size();
        int ret = 0;
        for(int i=0;i<n;++i)
        {
            pair<int, int> lrs[2] = {{i, i}, {i, i+1}};
            for(auto[left, right] : lrs)
            {
                while(left>=0 && right<n && s[left] == s[right])
                {
                    ++ret;
                    --left;
                    ++right;
                }
            }
        }

        return ret;
    }
};
