class Solution {
public:
void solve(int i, vector<int>& nums, vector<int>& ans, vector<vector<int>>& powerSet){
    if(i == nums.size()){
        vector<int> copy = ans;
        powerSet.push_back(copy);
        return;
    }
    ans.push_back(nums[i]);
    solve(i+1, nums, ans, powerSet);
    ans.pop_back();
    solve(i+1, nums, ans, powerSet);
}
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> powerSet;
        vector<int> ans;
         solve(0, nums, ans, powerSet);
         return powerSet;
    }
};