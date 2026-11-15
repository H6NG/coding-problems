#include <vector>
using namespace std;
using ll = long long; 

class Solution {
public:
    long long maxDifference(vector<int>& nums) {
        //Alice goes first. 
        // remove either the leftmost elem or the two leftmost elem; 
        // the sum of the elems in that turn dtermines whose playing next; 
        // if % 3 == 0 then the other player plays next, otherwise the same player plays again. 
        // return alice - bob; 
        // game ends when no elem left.
        // using dp because what if [6,1,1,6] then Alice would rather choose only one elem
        vector<ll> dp(nums.size()+1,0); 
        for(int i=nums.size()-1; i>=0; i--){
            ll nums1 = nums[i]; 
            if(nums1%3==0) dp[i] = nums1-dp[i+1]; 
            else dp[i] = nums1+dp[i+1]; 
            if(i+1<nums.size()){
                ll nums2 = (ll) nums[i] + nums[i+1];
                ll optimal2=0; 
                if(nums2%3==0) optimal2 = nums2-dp[i+2]; 
                else optimal2 = nums2+dp[i+2]; 
                dp[i] = max(dp[i], optimal2); 
            }
        }
        return dp[0]; 
    }
    
};