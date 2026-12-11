class Solution {
public:
    bool solve(int i, int sum, vector<int>& nums, vector<vector<int>>& dp){
        if(sum == 0)return true;
        if(i == nums.size())return false;
        if(dp[i][sum] != -1)return dp[i][sum];
        bool skip = solve(i+1, sum, nums, dp);
        if(sum - nums[i] < 0)return dp[i][sum] = skip;
        bool pick = solve(i+1, sum - nums[i], nums, dp);
        return dp[i][sum] = skip || pick;
    }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int arraySum = 0;
        for(int x : nums) {
           arraySum += x;
        }

        if(arraySum % 2 != 0)return false;
        int target = arraySum/2;
        
        vector<vector<int>> dp(n, vector<int>(target + 1, -1));
        return solve(0, target, nums, dp);
    }
};