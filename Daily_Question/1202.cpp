#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> prt;
    vector<int> rank;

    int find(int x) {
        if (x == prt[x])
            return x;

        return prt[x] = find(prt[x]);
    }

    void Union(int x, int y) {
        int x_prt = find(x);
        int y_prt = find(y);

        if (x_prt == y_prt)
            return;

        if (rank[x_prt] > rank[y_prt]) {
            prt[y_prt] = x_prt;
        } else if (rank[x_prt] < rank[y_prt]) {
            prt[x_prt] = y_prt;
        } else {
            prt[x_prt] = y_prt;
            rank[y_prt]++;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        prt.resize(n);
        rank.assign(n, 0);
        for (int i = 0; i < n; i++)
            prt[i] = i;

        for (auto& p : pairs)
            Union(p[0], p[1]);

        unordered_map<int, vector<int>> mp;
        for (int i = 0; i < n; i++)
            mp[find(i)].push_back(i);

        for (auto& [root, ind] : mp) {
            string chars;
            for (int idx : ind)
                chars += s[idx];

            sort(chars.begin(), chars.end());

            for (int k = 0; k < ind.size(); k++)
                s[ind[k]] = chars[k];
        }

        return s;
    }
};

