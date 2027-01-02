#include <iostream>
using namespace std; 

class Solution {
public:
    int secondHighest(string s) {
        int first_largest = -1; 
        int second_largest = -1;
        for(int i = 0; i < s.size(); i++){
            if(!(s[i]>='0' && s[i]<='9')) continue; 
            int d = s[i] - '0'; 
            if(d > first_largest){
                second_largest = first_largest; 
                first_largest = d; 
            }
            else if(d > second_largest && d != first_largest) second_largest = d;
        }
        if(first_largest!=second_largest && second_largest != -1) return second_largest;  
        else return -1; 
    }
};