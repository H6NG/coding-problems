#include <string> 
#include <vector>
using namespace std; 

class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for(char c : s) freq[c-'a']++; 
        sort(freq.begin(), freq.end(), greater<>()); 
        int sum = 0; 
        for (int i = k; i < 26; i++) sum += freq[i]; 
        return sum; 
    }
};