class Solution {
public:
    int numDecodings(string s) {
        int ret = 0;
        int n = s.size();
        if(s[0] == '0')
            return 0;
        if(n==1)
            return 1;
        int prev_prev = 1;
        int prev = 1;
        int cur = 0;
        for(int i=1;i<n;++i)
        {
            cur = (s[i] != '0') ? prev : 0;
            int digits = stoi(s.substr(i-1, 2));
            if(digits >= 10 && digits <= 26)
                cur += prev_prev;

            prev_prev = prev;
            prev = cur;
        }

        return prev;
    }
};