#include<bits/stdc++.h>
using namespace std;

    int countKeyChanges(string s) {
        int cnt = 0;
        for(int i = 1; i< s.size();i++){
            if(s[i]==s[i-1]) continue;
            else if(s[i] >= 'A'&&s[i]<='Z'){
                if(s[i] == s[i-1]-32) continue;
                else cnt++;
            }
            else if(s[i] >= 'a'&&s[i] <= 'z'){
                if(s[i]==s[i-1]+32) continue;
                else cnt++;
            }
            else cnt++;
        }
        return cnt;
    }
// Time Complexity: O(N) and space Complexity: O(1)