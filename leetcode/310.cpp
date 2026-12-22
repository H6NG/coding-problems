#include <vector> 
#include <queue>
using namespace std; 

class Solution {
public:
    int bfs(int start, int size, vector<vector<int>>& edges, vector<int>& parent){
        queue<int> q; 
        vector<int> dist(size, -1); 
        q.push(start); 
        vector<int> vis(size, 0); 
        vis[start] = true; 
        parent.assign(size, -1); 
        dist[start] = 0;
        int far = start; 
        while(!q.empty()){
            int u = q.front(); 
            q.pop(); 
            if (dist[u] > dist[far]) far = u;  
            for(int v : edges[u]){
                if(!vis[v]){
                    vis[v] = 1; 
                    dist[v] = dist[u]+1; 
                    parent[v] = u; 
                    q.push(v); 
                }
            }
        }
        return far; 
    }
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for (auto& e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        vector<int> parent; 
        int x = bfs(0, n, adj, parent);
        int y = bfs(x, n, adj, parent);
        vector<int> path;
        for (int v = y; v != -1; v = parent[v]) path.push_back(v);
        int L = path.size();
        if (L % 2 == 1) return {path[L/2]};
        return {path[L/2 - 1], path[L/2]};
    }
};