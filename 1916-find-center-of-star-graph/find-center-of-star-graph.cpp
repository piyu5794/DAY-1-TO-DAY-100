class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        if(edges[0][0]==edges[1][0] || edges[0][0]==edges[1][1]){
            return edges[0][0];
        }
        return edges[0][1];
    }
};

// class Solution {
// public:
//     int findCenter(vector<vector<int>>& edges) {
//         int n = edges.size() + 1;

//         vector<vector<int>> adj(n + 1);

//         // Build adjacency list
//         for (auto &edge : edges) {
//             int u = edge[0];
//             int v = edge[1];

//             adj[u].push_back(v);
//             adj[v].push_back(u);
//         }

//         // Find the node with the maximum degree
//         int center = 1;
//         int maxDegree = 0;

//         for (int i = 1; i <= n; i++) {
//             if (adj[i].size() > maxDegree) {
//                 maxDegree = adj[i].size();
//                 center = i;
//             }
//         }

//         return center;
//     }
// };