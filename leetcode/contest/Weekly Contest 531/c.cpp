#include <vector> 
#include <unordered_set>
#include <unordered_map>
using namespace std; 

class Solution {
public:
    unordered_map<int,int> p; 
    int find(int x){
        if(p[x]==x) return x; 
        return p[x]=find(p[x]); 
    }
    void u(int x, int y){
        int px = find(x); 
        int py = find(y); 
        if(py!=px) p[px]=py; 
    }
    bool check(vector<int> n){
        for(int i = 0; i < n.size()/2; i++){
            if(n[i] != n[n.size()-1-i]) return false; 
        }
        return true; 
    }
    int minOperations(vector<int>& nums) {
        // min num of ops to get to palindrome array; 
        if(check(nums)) return 0; 
        //there's a maximum of nums.size()/2 ops worst case; 
        //disjoint set union oh yea.
        for(int i : nums) p[i]=i; 
        int n = nums.size(); 
        for(int i=0; i<n/2;i++){
            int a =nums[i]; 
            int b = nums[n-1-i]; 
            if(a!=b) u(a,b); 
        }
        unordered_set<int> c; 
        for(int j : nums) c.insert(find(j)); 
        return p.size()-c.size(); 
    }
};