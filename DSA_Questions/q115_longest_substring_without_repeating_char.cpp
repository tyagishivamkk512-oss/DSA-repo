#include <bits/stdc++.h>
using namespace std;
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        if(n==0 || n==1) return n;
        int l = 0, r = 0;
        vector<int> arr(256,0);
        int len = 0, maxlen = 0;

        while(r<n){
            if(arr[s[r]] != -1){
                l = max(l, arr[s[r]] + 1);
            }
            arr[s[r]] = r;
            len = r - l + 1;
                maxlen = max(len, maxlen);
                r++;
        }
        return maxlen;
    }
    // Time Complexity: O(N) and space Complexity: O(1)