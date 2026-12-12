
#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int max_el       = INT_MIN;
        int sec_max = INT_MIN;

        for(int i = 0; i < nums.size(); i++) {
            if(abs(nums[i]) > max_el) {
                sec_max = max_el;
                max_el       = abs(nums[i]);
            } else if(abs(nums[i]) > sec_max) {
                sec_max = abs(nums[i]);
            }
        }

        return 1LL* max_el * sec_max * 1e5;
    }
};