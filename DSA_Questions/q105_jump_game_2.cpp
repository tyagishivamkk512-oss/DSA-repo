#include<bits/stdc++.h>
using namespace std;

int jump(vector<int>& nums) {
        int n = nums.size();
        if(n==1 || n==2) return n-1;
        int cnt = 0;
        int i = 0;
        while(i<n){
            if(nums[i] >= n-1) return cnt+1;

            int j = i+nums[i];
            if(j >= n-1) return cnt+1;
            int maxi = j; 
            while(j>i){
                if(j+nums[j] > maxi+nums[maxi]) maxi = j;
                j--;
            }
            i = maxi;
            cnt++;
        }
        return cnt;
    }
// Time Complexity: O(n) and space Complexity: O(1)