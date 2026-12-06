#include <vector>
using namespace std; 

class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size(); 
        vector<int> u(nums.begin(), nums.end()); 
        int step = k; 
        while(step > 0){
            u = nums; 
            for(int i = 0; i < n; i++){
                if(i > 0 && nums[i]>nums[i-1]) u[i]++; 
                if(i < n-1 && nums[i] <= nums[i+1]) u[i]--; 
            }
            nums = u; 
            step--; 
        }
        return nums; 
    }
};