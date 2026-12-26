#include <vector>
using namespace std; 

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> is_on(101, false); 
        for(int elem : bulbs){
            is_on[elem] = !is_on[elem]; 
        }
        vector<int> ans; 
        for(int i = 0; i < is_on.size(); i++){
            if(is_on[i]) ans.push_back(i); 
        }
        return ans; 
    }
};