#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    typedef long long ll;
    ll minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<ll> pre_nums(n), pre_cost(n);

        pre_nums[0] = nums[0];
        pre_cost[0] = cost[0];
        for (int i = 1; i < n; i++) {
            pre_nums[i] = pre_nums[i - 1] + nums[i];
            pre_cost[i] = pre_cost[i - 1] + cost[i];
        }

        ll dp[1001];
        dp[n] = 0;

        for (int l = n - 1; l >= 0; l--) {

            ll cst_erl  = (l > 0) ? pre_cost[l - 1] : 0;
            ll rmg_sum = pre_cost[n - 1] - cst_erl;

            ll best = LLONG_MAX;
            for (int r = l; r < n; r++) {
                ll s_arr_csum = pre_cost[r] - cst_erl;

                ll curr_cst = pre_nums[r] * s_arr_csum + k * rmg_sum;

                best = min(best, curr_cst + dp[r + 1]); 
            }
            dp[l] = best;
        }

        return dp[0];
    }
};