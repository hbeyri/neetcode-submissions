class Solution {
public:

    string longestPalindrome(string s) {
        int n = s.size();
        vector<bool> prev_prev = vector<bool>(n, true);
        vector<bool> prev = vector<bool>(n, false);
        vector<bool> cur = vector<bool>(n, false);

        string ret = s.substr(0, 1);
        for(int left = 0; left<n-1; ++left)
            if(s[left] == s[left+1])
            {
                ret = s.substr(left, 2);
                prev[left] = true;
            }

        for(int l=3;l<=n;++l)
        {
            for(int left=0;left<=n-l;++left)
            {
                int right = left + l -1;
                if(s[left] == s[right])
                {
                    cur[left] = prev_prev[left+1];

                    if(cur[left] && ret.size() < l)
                        ret = s.substr(left, l);
                }
                else
                    cur[left] = false;
            }

            swap(prev, prev_prev); // prev_prev now contains prev
            swap(prev, cur);
            
        }

        return ret;
    }
};
