class Solution {
public:

    string longestPalindrome(string s) {
        int n = s.size();
        vector<vector<bool>> ispal(n, vector<bool>(n, false));

        for(int i=0;i<n;++i)
            ispal[i][i] = true;

        string ret = s.substr(0, 1);
        for(int l=2;l<=n;++l)
        {
            for(int left=0;left<=n-l;++left)
            {
                int right = left + l -1;
                if(s[left] == s[right])
                {
                    if(right == left + 1)
                        ispal[left][right] = true;
                    else
                        ispal[left][right] = ispal[left+1][right-1];

                    if(ispal[left][right] && ret.size() < l)
                        ret = s.substr(left, l);
                }
            }
        }

        return ret;
    }
};
