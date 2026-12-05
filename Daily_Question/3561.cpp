#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    string resultingString(string s) {
        string ans="";
        ans.push_back(s[0]);
        for(int i=1;i<s.size();i++){
            if(ans.size()!=0 && (abs(s[i]-ans.back())==1 || abs(s[i]-ans.back())==25)){
                ans.pop_back();
            }else{
                ans.push_back(s[i]);
            }
        }
        return ans;
    }
};