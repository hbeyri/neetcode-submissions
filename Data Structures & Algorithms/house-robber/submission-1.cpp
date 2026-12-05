class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        int prev[2] = {0, 0};
        for(int i=1;i<=n;++i)
        {
            int val = max(nums[i-1] + prev[0], prev[1]);
            prev[0] = prev[1];
            prev[1] = val;
        }
        return prev[1];
    }
};
