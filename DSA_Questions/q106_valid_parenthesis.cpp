#include<bits/stdc++.h>
using namespace std;

bool isValid(string s) {
        stack <char> q;
        for(int i = 0; i < s.size(); i++){
            if(s[i]=='('||s[i]=='{'||s[i]=='['){
                q.push(s[i]);
            }
            else{
                if(q.empty()) return false;
                if((s[i]==')'&&q.top()=='(')||
                (s[i]=='}'&&q.top()=='{')||
                (s[i]==']'&&q.top()=='[')) q.pop();
                else return false;
            }
        }
        return q.size()==0;
    }
    // Time Complexity: O(n) and space Complexity: O(n)