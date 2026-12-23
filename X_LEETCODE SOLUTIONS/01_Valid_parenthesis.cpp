#include<iostream>
#include<stack>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
    stack<char>st;

    for(int i = 0; i < s.length(); i++){
        char c = s[i];
       if(c == '(' || c == '[' || c == '{'){
            st.push(c);
        }
        else{
            if(st.empty()){
                return false;
            }

            char x = st.top();
            st.pop();

            if(c == ')' && x != '('){
                return false;
            }
            if(c == ']' && x != '['){
                return false;
            }
            if(c== '}' && x != '{'){
                return false;
            }
        }
    }
        if(st.empty()){
          return true;
        }
        else{
            return false;
        }
    }
};