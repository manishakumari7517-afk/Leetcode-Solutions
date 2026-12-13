class Solution {
public: 
    int lps(int i, int j, string& a, string& b, vector<vector<int>>& dp){
        if(i < 0 or j < 0)return 0;
        if(dp[i][j] != -1)return dp[i][j];
        if(a[i] == b[j])return dp[i][j] = 1 + lps(i-1, j-1, a, b, dp);
        return dp[i][j] = max(lps(i, j-1, a, b, dp), lps(i-1, j, a, b, dp));
    }
    int longestPalindromeSubseq(string s) {
        int m = s.size(), n = s.length();
        vector<vector<int>> dp(m, vector<int>(n, -1));
        string s2 = s;
        reverse(s2.begin(), s2.end());
        return lps(m-1, n-1, s, s2, dp);
    }
};