 #include<bits/stdc++.h>
using namespace std;
 
 int minimumDeletions(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return 1;
        int maxi = max_element(nums.begin(),nums.end()) - nums.begin();
        int mini = min_element(nums.begin(),nums.end()) - nums.begin();
        
        if(maxi < mini){
        int a = maxi+1;
        int b = n - mini;
        return min({a+b , mini+1, n-maxi});
        }
        else {
            int a = mini+1;
            int b = n - maxi;
            return min({a+b, maxi+1, n-mini});
        }
        return 1;
    }
// Time Complexity: O(N) and space Complexity: O(1)


/*
    int minimumDeletions(vector<int>& nums) {
        int n = nums.size();

        int maxi = max_element(nums.begin(), nums.end()) - nums.begin();
        int mini = min_element(nums.begin(), nums.end()) - nums.begin();

        int left = min(maxi, mini);
        int right = max(maxi, mini);

        return min({
            right + 1,           // Delete from beginning
            n - left,            // Delete from end
            left + 1 + n - right // Delete from both ends
        });
    }
*/
