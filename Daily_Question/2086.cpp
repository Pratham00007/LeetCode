#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minimumBuckets(string ham) {
        int n = ham.size();
        int cnt = 0;

        for (int i = 0; i < n; i++) {
            if (ham[i] == 'H') {

                if (i > 0 && ham[i-1] == 'B')
                    continue;

                if (i+1 < n && ham[i+1] == '.') {
                    ham[i+1] = 'B';
                    cnt++;
                }

                else if (i > 0 && ham[i-1] == '.') {
                    ham[i-1] = 'B';
                    cnt++;
                }

                else {
                    return -1;
                }
            }
        }

        return cnt;
    }
};