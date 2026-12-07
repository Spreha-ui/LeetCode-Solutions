// class Solution {
// public:
//     int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
//         vector<vector<pair<int, int>>> adj(n);

//         for(int i = 0; i < flights.size(); i++) {
//             int from = flights[i][0];
//             int to = flights[i][1];
//             int cost = flights[i][2];
//             adj[from].push_back({to, cost});
//         }

//         vector<int> vis(n, 0);

//         queue<pair<pair<int, int>, long long>> q;

//         q.push({{src, 0}, 0});  //node, stop, price
//         vis[src] = 1;

//         set<int> s;

//         while(!q.empty()) {
//             auto temp = q.front();
//             q.pop();

//             int node = temp.first.first;
//             int stops = temp.first.second;
//             long long price = temp.second;

//             if(node == dst) {
//                 if(stops <= k) {
//                     s.insert(price);
//                 } else {
//                     continue;
//                 }
//             }

//             for(auto it : adj[node]) {
//                 int nextn = it.first;
//                 long long p = it.second;

//                 if(nextn == dst) {
//                     q.push({{nextn, stops}, price+p});
//                 }

//                 q.push({{nextn, stops+1}, price+p});
//                 if(nextn != dst) {
//                     vis[nextn] = 1;
//                 }
//             }
//         }

//         if(s.empty()) {
//             return -1;
//         } else {
//             return *(s.begin());
//         }
        
//     }
// };



class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights,
                          int src, int dst, int k) {

        vector<vector<pair<int, int>>> adj(n);

        for(auto it : flights) {
            adj[it[0]].push_back({it[1], it[2]});
        }

        queue<pair<pair<int, int>, int>> q;

        // node, flights taken, price
        q.push({{src, 0}, 0});

        vector<int> dis(n, INT_MAX);
        dis[src] = 0;

        while(!q.empty()) {
            auto temp = q.front();
            q.pop();

            int node = temp.first.first;
            int stops = temp.first.second;
            int price = temp.second;

            if(stops == k+1) {
                continue;
            }

            for(auto it : adj[node]) {
                int nextn = it.first;
                int p = it.second;

                if(price + p < dis[nextn]) {
                    dis[nextn] = price + p;
                    q.push({{nextn, stops+1}, price+p});
                }
            }
        }

        if(dis[dst] == INT_MAX) {
            return -1;
        }

        return dis[dst];
    }
};
