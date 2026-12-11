class Solution {
public:
    void solve(int i, vector<int>& arr, vector<int>& ans, vector<vector<int>> & powerSet){
        if(i == arr.size()){
            vector<int> copy = ans;
            powerSet.push_back(copy);
            return;
        }
        ans.push_back(arr[i]);
        solve(i+1, arr, ans, powerSet);
        ans.pop_back();
        solve(i+1, arr, ans, powerSet);
    }
    vector<vector<int>> subsets(vector<int>& arr) {
        vector<vector<int>> powerSet;
        vector<int> ans;
        solve(0, arr, ans, powerSet);
        return powerSet;
    }
};