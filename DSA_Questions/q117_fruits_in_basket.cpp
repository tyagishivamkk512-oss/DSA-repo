#include <bits/stdc++.h>
using namespace std;

    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        int l = 0, r = 0;
        int maxlen = 0;
        unordered_map <int,int> mpp;
        while(r<n){
            mpp[fruits[r]]++;
            if(mpp.size() > 2){
                while(mpp.size()>2){
                    mpp[fruits[l]]--;
                    if(mpp[fruits[l]]==0) mpp.erase(fruits[l]);
                    l++;
                }
            }
            if(mpp.size()<=2){
                maxlen = max(r-l+1 , maxlen);
            }
            r++;
        }
        return maxlen;
    }
    // Time Complexity: O(N) and space Complexity: O(1)