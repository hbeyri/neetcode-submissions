class Solution {
public:
    int roblinear(const span<int>& nums)
    {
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

    int rob(vector<int>& nums) {
        if(nums.size() == 1)
            return nums[0];
        if(nums.size() == 2 )
            return max(nums[0], nums[1]);
        if(nums.size() == 3)
            return max({nums[0], nums[1], nums[2]});
        
        // first house is not robbed
        int a = roblinear(span(nums).subspan(1, nums.size()-1));
        
        // first house is robbed
        int b = nums[0] + roblinear(span(nums).subspan(2, nums.size()-3));

        return max(a, b);
    }
};
