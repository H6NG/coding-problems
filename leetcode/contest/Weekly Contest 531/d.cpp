using ll = long long; 
#include <vector>
#include <map>
#include <queue>
#include <numeric>
using namespace std; 

class Solution {
public:
    ll d(vector<int>& nums, vector<int>& pre, vector<int>& cost){
        map<vector<int>, ll> distance; 
        priority_queue<pair<ll,vector<int>>, vector<pair<ll,vector<int>>>, greater<pair<ll,vector<int>>>> pq; 
        vector<int> target(nums.size()); 
        iota(target.begin(), target.end(),0); 
        distance[nums] = 0; 
        pq.push({0,nums}); 
        while(!pq.empty()){
            auto[cc, curr] = pq.top(); 
            pq.pop(); 
            if(cc != distance[curr]) continue; 
            if(curr == target) return cc; 
            for(int i=0; i<pre.size(); i++){
                vector<int> n = curr; 
                reverse(n.begin(),n.begin()+pre[i]); 
                ll new_cost = cc+cost[i]; 
                if(!distance.count(n)||new_cost<distance[n]){
                    distance[n] = new_cost; 
                    pq.push({new_cost, n}); 
                }
            }
        }
        return -1; 
    }
    int sortArray(vector<int>& nums, vector<int>& pre, vector<int>& cost) {
        //djistrak's?
        return (int) d(nums, pre, cost); 
    }
};