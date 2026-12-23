#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    typedef long long ll;

    ll appealSum(string s) {
        int n = s.length();
        vector<int> lst(26, -1);
        
        ll res = 0;

        for (int i = 0; i < n; i++) {
            int ch = s[i] - 'a';

            int LS = i - lst[ch];
            int R_End  = n-i;

            res += 1LL * LS * R_End;

            lst[ch] = i;
        }

        return res;
    }
};