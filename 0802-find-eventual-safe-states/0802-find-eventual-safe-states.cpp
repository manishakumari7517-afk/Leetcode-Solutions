class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
         int n = graph.size();
         vector<vector<int>> reverse(n);
        vector<int> indegree(n, 0);
        for(int i = 0; i < n; i++){
            for(int j = 0; j < graph[i].size(); j++){
                int u = i, v = graph[i][j];
                reverse[v].push_back(u);
                indegree[u]++;
            }
        }
        vector<int> ans;
        queue<int> q;
        for(int i = 0; i < n; i++){
            if(indegree[i] == 0)q.push(i);
        }
        while(q.size() > 0){
            int front = q.front();
            q.pop();
            ans.push_back(front);
            for(int node : reverse[front]){
               indegree[node]--;
               if(indegree[node] == 0)q.push(node);
            }
        }
        sort(ans.begin(), ans.end());
      return ans;
    }
};