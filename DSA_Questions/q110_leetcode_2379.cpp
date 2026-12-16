#include<bits/stdc++.h>
using namespace std;

    int minimumRecolors(string s, int k) {
        int i = 0, j = k-1;
        int maxi = 0;
        while(i<=j){
            if(s[i] = 'B') maxi++;
            i++;
        }
        i = 0;
        int cnt = 0;
        while(j < s.size()-1){
            if(s[i] == 'B') cnt--;
            i++;
            j++;
            if(s[j]=='B')cnt++;
            maxi = max(maxi,cnt);
        }
        return k - maxi;
    }
// Time Complexity: O(N) and space Complexity: O(1)