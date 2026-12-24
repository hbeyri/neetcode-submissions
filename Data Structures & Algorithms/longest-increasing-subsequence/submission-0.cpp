class Solution {
public:
    vector<vector<int>> dp;
    int recurse(const vector<int>& nums, int prev, int start)
    {
        if(start >= nums.size())
            return 0;

        if(dp[prev+1][start] != -1)
            return dp[prev+1][start];

        int ret = 0;
        if(prev == -1 || (nums[start] > nums[prev]))
            ret = max(ret, 1 + recurse(nums, start, start+1));
        ret = max(ret, recurse(nums, prev, start+1));
        dp[prev+1][start] = ret;
        return ret;
    }

    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        dp = vector<vector<int>>(n+1, vector<int>(n, -1));
        return recurse(nums, -1, 0);
    }
};
