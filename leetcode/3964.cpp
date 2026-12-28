#include <vector>
using namespace std; 

class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size(); 
        vector<int> pos(n+1, 0); 
        for(int i = 0; i < n; i++){
            if(lights[i] > 0){
                int l = max(0, i-lights[i]); 
                int r = min(n-1, i+lights[i]); 
                pos[l]++; 
                pos[r+1]--; 
            }
        }
        int ans = 0; 
        int lit_count = 0; 
        int covered_til = -1; //greedy

        for(int i = 0; i < n; i++){
            lit_count+=pos[i]; 
            if(lit_count == 0 && i > covered_til){ 
                ans++; 
                covered_til=i+2; 
            }
        }
        return ans; 
    }
};