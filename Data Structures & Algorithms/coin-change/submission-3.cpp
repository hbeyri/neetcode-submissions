class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        if(amount == 0)
            return 0;

        int min_coin = ranges::min(coins);
        if(min_coin > amount)
            return -1;

        while(!coins.empty() && coins.back() > amount)
            coins.pop_back();

        vector<int> dp(amount+1, -1);
        dp[0] = 0;
        for(int coin : coins)
            dp[coin] = 1;

        for(int i=min_coin+1;i<=amount;++i)
        {
            int mincount = INT_MAX;
            bool found = false;
            for(int coin : coins)
            {
                if(i-coin<0 || dp[i-coin] == -1)
                    continue;
                int count = dp[i-coin];
                mincount = min(mincount, count + 1);
                found = true;
            }
            if(found)
                dp[i] = mincount;
        }
        return dp[amount];
    }
};
