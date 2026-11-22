#include <string> 
using namespace std; 

class Solution {
public:
    bool checkString(string s) {
        bool a = false, b = false; 
        if(s[0] == 'a') a = true;
        else b = true;
        for(int i = 1; i < s.size(); i++){
            if(b && s[i] == 'a') return false; 
            if(s[i] == 'b') b = true; 
        }
        return true; 
    }
};