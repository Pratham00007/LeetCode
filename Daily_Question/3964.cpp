#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> diff(n+1, 0);  
        for(int i = 0; i < n; i++) {
            if(lights[i] > 0) {
                int L = max(0, i - lights[i]);
                int R = min(n-1, i + lights[i]);

                diff[L]   += 1;
                diff[R+1] -= 1;
            }
        }

        int cumSum = 0;
        int res = 0;

        for(int i = 0; i < n; i++) {
            cumSum += diff[i];

            if(cumSum == 0) {
                res += 1;

                cumSum += 1;

                int R = min(n-1, i+2);

                if(R+1 < n) {
                    diff[R+1] -= 1;
                }
            }
        }

        return res;
        
    }
};