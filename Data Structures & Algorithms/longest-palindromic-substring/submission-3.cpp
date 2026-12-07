class Solution {
public:
    string longestPalindrome(string s) {
        string ret = s.substr(0, 1);
        int n = s.size();
        for(int i=0;i<n-1;++i)
        {
            // even and odd case
            const pair<int, int> lr[2] = {{i, i+1}, {i, i}};
            for(auto [left, right] : lr)
            {
                while(left>=0 && right<n && s[left] == s[right])
                {
                    if(ret.size() < (right - left + 1))
                        ret = s.substr(left, right - left + 1);
                        
                    --left;
                    ++right;
                }
            }
        }

        return ret;    
    }
};
