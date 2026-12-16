#include<bits/stdc++.h>
using namespace std;

int maxScore(vector<int>& nums, int k) {
        int n = nums.size();
        int i = 0, j = k-1;
        int sum = 0;
        while(i <= j){
            sum += nums[i];
            i++;
        }
        i = 0;
        int x = sum;
        while(k--){
            x -= nums[j];
            j--;
            i--;
            if(i<0) i = n-1;
            x+=nums[i];
            sum = max(x,sum);
        }
        return sum;
    }
    // Time Complexity: O(N) and space Complexity: O(1)