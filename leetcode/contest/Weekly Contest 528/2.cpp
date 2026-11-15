#include <vector>
#include <climits>
#include <algorithm>
using namespace std;
using ll = long long;

class Solution {
public:
    vector<vector<int>> hasChild; 
    ll dfs(int v, vector<int>& ops, vector<int>& score){
        if(hasChild[v].empty()) return score[v]; 
        ll total = score[v]; 
        ll smallest = LLONG_MAX; 
        for(int c : hasChild[v]){
            ll f = dfs(c, ops, score); 
            total += f; 
            smallest = min(smallest,f); 
        }
        if(ops[v]==1) return total - smallest; 
        return total-min(smallest,0LL); 
    }
    int maxScore(vector<int>& parent, vector<int>& op, vector<int>& score) {
        int ans = 0; 
        //recursion?
        // no ops on the leaves, otherwise yes.
        hasChild.assign(parent.size(),{}); 
        for(int i = 1; i< parent.size(); i++) hasChild[parent[i]].push_back(i); 
        return (int) dfs(0, op, score); 
    }
};