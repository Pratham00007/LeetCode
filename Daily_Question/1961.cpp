#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        string formed="";
        for(int i=0;i<n;i++){
            formed+=words[i];
            if(formed==s) return true;
        }return false;
    }
};