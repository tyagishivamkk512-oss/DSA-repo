#include <bits/stdc++.h>
using namespace std;

// brute force approach
int longestOnes_brute(vector<int>& nums, int k) {
        int len = 0, maxlen = 0;
        int n = nums.size();
        int z = 0;
        int l = 0, r = 0;

        while(r < n){
            if(nums[r]==0)z++;
            while(z>k){
                if(nums[l]==0)z--;
                l++;
            }
            if(z<=k){
                len = r-l+1;
                maxlen = max(len,maxlen);
            }
            r++;
        }
        return maxlen;
    }
    // Time Complexity: O(N) and space Complexity: O(1)

// optimized approach
    int longestOnes(vector<int>& nums, int k) {
        int len = 0, maxlen = 0;
        int n = nums.size();
        int z = 0;
        int l = 0, r = 0;

        while(r < n){
            if(nums[r]==0)z++;
            if(z>k){
                if(nums[l]==0)z--;
                l++;
            }
            if(z<=k){
                len = r-l+1;
                maxlen = max(len,maxlen);
            }
            r++;
        }
        return maxlen;
    }
// Time Complexity: O(N) and space Complexity: O(1)