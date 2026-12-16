#include<bits/stdc++.h>
using namespace std;

//brute force approach
bool is_pal(string s){
        string a = s;
        reverse(s.begin(),s.end());
        return a == s;
    }
    string longestPalindrome(string s) {
        string ans = "";
        
        for(int i = 0; i < s.size(); i++){
            string x = "";
            for(int j = i; j < s.size(); j++){
                x+=s[j];
                if(is_pal(x) && x.size()>ans.size()) ans = x;
            }
        }
        return ans;
    }
    // Time Complexity: O(n^3) and space Complexity: O(n)