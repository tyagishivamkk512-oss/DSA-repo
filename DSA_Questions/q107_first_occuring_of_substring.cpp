#include<bits/stdc++.h>
using namespace std;

//brute force approach
int strStr_brute(string haystack, string needle) {
        int n = haystack.size(), m = needle.size();
        
        for(int i = 0; i < n;i++){
            bool flag = false;
            if(i+m > n) return -1;

            for(int j = 0; j < m;j++){
                if(haystack[i+j]==needle[j]) flag = true;
                else {
                    flag = false;
                    break;
                }
            }
            if(flag == true) return i;
        }
        return -1;
    }
    // Time Complexity: O(n*m) and space Complexity: O(1)