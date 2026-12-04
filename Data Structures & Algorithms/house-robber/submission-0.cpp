class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n==1)
            return nums[0];
        else if(n==2)
            return max(nums[0], nums[1]);
        
        int prev[2] = {nums[0], max(nums[0], nums[1])};
        for(int i=3;i<=n;++i)
        {
            int val = max(
                nums[i-1] + prev[0],
                prev[1]
            );
            prev[0] = prev[1];
            prev[1] = val;
        }
        return prev[1];
    }
};
