#include <vector> 
#include <queue>
using namespace std; 

class Solution {
public:
    int bfs(vector<vector<int>>& grid, vector<pair<int,int>>& entrances, int tr, int tc){
        int m = grid.size(); // row
        int n = grid[0].size(); // col
        queue<pair<int, int>> q; 
        vector<vector<int>> d(m, vector<int>(n,-1));
        q.push({tr,tc}); 
        d[tr][tc] = 0; 
        int drow[] = {-1,0,1,0}; 
        int dcol[] = {0,1,0,-1}; 
        int bits[] = {1,2,4,8}; 
        int opp[] = {4,8,1,2}; 

        
        while(!q.empty()){
            auto [r,c] = q.front(); 
            q.pop(); 
            for(auto [er,ec] : entrances){
                if(r==er&&c==ec) return d[r][c]+1; 
            }
            for(int k = 0; k<4;k++){
                int nr = r+drow[k]; 
                int nc = c+dcol[k];
                if(nr<0|| nr>=m||nc<0||nc>=n) continue; 
                if(d[nr][nc]!=-1) continue; 
                if((grid[r][c]&bits[k]&&grid[nr][nc]&opp[k])){
                    d[nr][nc]=d[r][c]+1; 
                    q.push({nr,nc}); 
                }
            }
        }
        return -1; 
    }
    int minStepsToTarget(vector<vector<int>>& grid, vector<int>& target) {
        int m = grid.size(); // row
        int n = grid[0].size(); // col
        //target = [tr,tc] <= target cell coordinates
        vector<pair<int,int>> entrances; 
        // find nearest entrances and reach them from target? 
        for(int i=0; i<m;i++){
            if(grid[i][0] & 8) entrances.push_back({i, 0});
            if(grid[i][n-1] & 2) entrances.push_back({i, n-1});
        }
        for(int j=0; j<n;j++){
            if(grid[0][j] & 1) entrances.push_back({0, j});
            if(grid[m-1][j] & 4) entrances.push_back({m-1, j});
        }
        //then run bfs. 
        return bfs(grid, entrances, target[0], target[1]); 
    }
};