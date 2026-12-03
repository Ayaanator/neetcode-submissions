class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        int n = numCourses;
        vector<int> indegrees(n + 1, 0);
        vector<vector<int>> adj(n + 1);

        for(auto lst : prerequisites) { 
            indegrees[lst[0]]++;
            adj[lst[1]].push_back(lst[0]);
        } 

        queue<int> q;
        for(int i = 0; i < n; i++) if(indegrees[i] == 0) q.push(i);
        vector<int> res;

        while(!q.empty()) {
            int top = q.front();
            q.pop();
            res.push_back(top);

            for(auto node : adj[top]) {
                indegrees[node]--;
                if(indegrees[node] == 0) q.push(node);
            }
        }

        if(res.size() < n) return {};
        else return res;
    }
};
