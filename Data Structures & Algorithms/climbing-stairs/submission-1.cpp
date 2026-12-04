class Solution {
public:
    int climbStairs(int n) {
        if(n==1)
            return 1;
        else if(n==2)
            return 2;
        
        int prev[2] = {1, 2};
        for(int i=3;i<=n;++i)
        {
            int val = prev[0] + prev[1];
            prev[0] = prev[1];
            prev[1] = val;
        }

        return prev[1];
    }
};
