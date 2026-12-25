#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int flipLights(int n, int presses) {
        unordered_set<int> sts;
        n = min(n, 6);

        for (int msk = 0; msk < 16; msk++) {
            int cnt = __builtin_popcount(msk);

            if (cnt <= presses && (presses - cnt) % 2 == 0) {
                int st = 0;

                for (int i = 0; i < n; i++) {
                    int bit = 0;

                    bit = 1;

                    if (msk & 1)
                        bit ^= 1;

                    if ((msk & 2) && (i + 1) % 2 == 0)
                        bit ^= 1;

                    if ((msk & 4) && (i + 1) % 2 == 1)
                        bit ^= 1;

                    if ((msk & 8) && (i + 1) % 3 == 1)
                        bit ^= 1;

                    if (bit)
                        st |= (1 << i);
                }

                sts.insert(st);
            }
        }

        return sts.size();
    }
};
