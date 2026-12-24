#include<iostream>
using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {
        string s = to_string(x);
    
    int n = s.length();

        for(int i = 0; i< n; i++){
            if(s[i] != s[n - i - 1]){
                return false;
            }
        }
        return true;
    }
};

int main(){
    Solution Obj;
    bool x = Obj.isPalindrome(1412552141);
    cout<< x << endl;
    return 0;
}