#include <vector>
using namespace std; 

class Solution {
public:
    int countDominantElements(vector<int>& nums) {
        int ans = 0; 
        int n = nums.size(); 
        if(n <= 1) return n; 
        //check nums[0] 
        if(nums[0] >= nums[1]) ans++; 
        //check nums[n-1]
        if(nums[n-1]>= nums[n-2]) ans++; 
        for(int i = 1; i < n-1; i++){
            if((2LL*nums[i] >= nums[i-1]+nums[i+1])) ans++; 
        }
        return ans; 
    }
};