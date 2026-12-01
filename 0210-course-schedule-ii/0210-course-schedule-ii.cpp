class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> ans;

        int n = numCourses;
        vector<vector<int>> adj(n);
        
        vector<int> indegree(n, 0);
        
        for(int i = 0; i < prerequisites.size(); i++) {
            indegree[prerequisites[i][0]]++;

            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }
        
        queue<int> q;
        
        for(int i = 0; i < n; i++) {
            if(indegree[i] == 0) {
                q.push(i);
            }
        }
        
        while(!q.empty()) {
            auto temp = q.front();
            q.pop();
            
            for(auto it : adj[temp]) {
                indegree[it]--;
                
                if(indegree[it] == 0) {
                    q.push(it);
                }
            }
            
            ans.push_back(temp);
        }
        
        if(ans.size() == n) {
            return ans;
        } else {
            return {};
        }
    }
};