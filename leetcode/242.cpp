#include <unordered_map>
#include <string>
using namespace std; 

class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return false;
        int size = s.size();  
        unordered_map<char, int> freq;
        for(int i = 0; i < size; i++){
            freq[s[i]]++; 
            freq[t[i]]--; 
        } 
        return all_of(freq.begin(), freq.end(), [](const auto& pair){
            return pair.second == 0; 
        }); 
    }
};