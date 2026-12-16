#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        
        int prevlen = 0;
        int i = 0;

        int ans = 1;

        while(i < n) {
            int j = i;
            while(j+1 < n && nums[j] <= nums[j+1])
                j++;
            
            int len = j-i+1;

            ans = max(ans, min(len+1, n));

            if(i >= 2) {
                bool chgleft = (nums[i-2] <= nums[i]);

                bool chgCurr = (i+1 < n) && (nums[i-1] <= nums[i+1]);


                if(chgleft || chgCurr) {
                    ans = max(ans, prevlen + len);
                }
            }

            prevlen = len;
            i = j+1;
        }

        return ans;
    }
};