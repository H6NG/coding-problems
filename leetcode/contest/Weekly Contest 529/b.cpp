using ll = long long; 
#include <vector>
#include <algorithm>
using namespace std; 

class Solution {
public:
    long long minCost(vector<int>& nums) {
        /* 
        prefix ops
        
        choose an index i st 0<i<n-1
        set all elems from nums[0] to nums[i-1] -> nums[i]; 
        cost_ops = i * nums[i]; 

        suffix ops

        choose an index i st 0<i<n-1
        set all elems from nums[i+1] to nums[n-1] -> nums[i]; 
        cost_ops = (n-i-1)*nums[i]; 

        prefix is better for left
        suffix is better for right
        lesser op possible

        ohh nums[0] and nums[n-1] cannot be used
        */
        int n = nums.size(); 
        ll ans = LLONG_MAX; 
        int i= 0; 
        while(i<n){
            int r = i; 
            while(r+1<n && nums[r+1]==nums[i]) r++; 
            int l = max(i,1);
            int ri = min(r, n-2); 
            if(l<=ri){
                ll pre = (i==0) ? 0 : l; 
                ll suf = (r==n-1) ? 0 : (n-ri-1); 
                ll total = (pre+suf)*nums[i]; 
                ans=min(ans,total); 
            }
            i=r+1; 
        }
        return ans; 
    }
};