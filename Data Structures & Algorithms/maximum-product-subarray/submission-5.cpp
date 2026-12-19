class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int ret = nums[0];
        int curmax = 1;
        int curmin = 1;

        // variation of kadane
        for(int num : nums)
        {
            int temp = num * curmax;
            curmax = max({temp, num, num * curmin});
            curmin = min({num, temp, num * curmin});
            ret = max(ret, curmax);
        }

        return ret;
    }
};
