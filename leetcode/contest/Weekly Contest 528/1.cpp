#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

class Solution {
public:
    int countConsistent(vector<int>& nums) {
        int ans = 0; 
        ans += nums.size(); 
        for(int i = 2; i <= nums.size(); i++){
            for(int j = 0; j+i <= nums.size(); j++){
                int sub = -1; 
                int mini = INT_MAX; 
                for(int k = 0; k < i; k++){
                    sub&=nums[j+k]; 
                    mini = min(mini, nums[j+k]); 
                }
                if(sub == mini) ans++; 
            }
        }
        return ans; 
    }
};