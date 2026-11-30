class Solution {
    bool dfs(int node, vector<int>& vis, vector<vector<int>>& graph, int color) {
        vis[node] = color;

        for(auto it : graph[node]) {

            if(vis[it] == -1) {
                if(dfs(it, vis, graph, !color) == false)
                    return false;
            }
            else {
                if(vis[node] == vis[it]) {
                    return false;
                }
            }
        }

        return true;
    }
public:
    bool isBipartite(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<int> vis(n, -1);

        for(int i = 0; i < n; i++) {
            int color = 1;
            if(vis[i] == -1) {
                
                if(dfs(i, vis, graph, color) == false) {
                    return false;
                }
            }
        }

        return true;
    }
};