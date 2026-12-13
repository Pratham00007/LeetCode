#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int digi(int n) {
        int sum = 0;

        while (n) {
            sum += n % 10;
            n /= 10;
        }

        return sum;
    }

    long long countPairs(vector<int>& nums, int d) {


        int n = nums.size();

        vector<int> ds(n);

        for (int i = 0; i < n; i++) {
            ds[i] = digi(nums[i]);
        }

        unordered_map<int, int> mp;
        
        long long ans = 0;

        for (int j = d; j < n; j++) {

            // Add eligible previous index
            mp[ds[j - d]]++;

            // Count matching digit sums
            ans += mp[ds[j]];
        }

        return ans;
    }
};