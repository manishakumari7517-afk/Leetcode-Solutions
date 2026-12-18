class Solution {
public:
    typedef pair<int, int> Pair;
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        priority_queue<Pair, vector<Pair>, greater<Pair>> pq;
        vector<bool> vis(n, false);
        pq.push({0, 0});
        int sum = 0;
        while(pq.size() > 0){
            pair p = pq.top();
            pq.pop();
            int wt = p.first;
            int node = p.second;
            if(vis[node] )continue;
            vis[node] = true;
            sum += wt;
            for(int i = 0; i < n; i++){
                
              if(!vis[i]){
                int x1 = points[node][0];
                int y1 = points[node][1];

                int x2 = points[i][0];
                int y2 = points[i][1];
                int w = abs(x1 - x2) + abs(y1 - y2);
                pq.push({w, i});
             }
           }
        }
        return sum;
    }
};