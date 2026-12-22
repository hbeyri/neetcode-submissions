class Solution {
public:
    unordered_set<string> wordSet;
    vector<int> dp;

    bool recurse(const string s, int start)
    {
        if(start >= s.size())
            return true;
        
        if(dp[start] != 0)
            return dp[start]-1;

        string word;
        bool ret = false;
        for(int i = start;i<s.size();++i)
        {
            word.push_back(s[i]);
            if(wordSet.contains(word) && recurse(s, i+1))
            {
                ret = true;
                break;
            }
        }

        dp[start] = ret ? 2 : 1;
        return ret;
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        string word;
        dp = vector<int>(s.size(), 0);
        wordSet = unordered_set<string>(wordDict.begin(), wordDict.end());
        
        return recurse(s, 0);
    }
};
