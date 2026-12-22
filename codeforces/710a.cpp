#include <iostream> 
#include <string>
using namespace std; 

int main(){
    string s; 
    cin >> s; 
    int pos = 8; 
    if(s == "a8" || s == "h8" || s == "h1" || s == "a1"){
        cout << 3 << '\n'; return 0; 
    }
    if(s[0] == 'a' || s[0] == 'h') pos = 5; 
    if(s[1] == '1' || s[1]== '8') pos = 5; 
    cout << pos << '\n'; 
    return 0; 
}