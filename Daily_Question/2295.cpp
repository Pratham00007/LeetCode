#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& opr) {
       unordered_map<int,int>mp;
       int n=nums.size();
       int m=opr.size();
       for(int i=0;i<n;i++){
        mp[nums[i]]=i;

       }
       for(auto it:opr){
            int a=it[0];
            int b=it[1];
            int idx=mp[a];
            nums[idx]=b;
            mp[b]=idx;
            mp[a]=-1;

       }

       vector<int>ans(n,0);
       for(auto it:mp){
        if(it.second!=-1){
            ans[it.second]=it.first;
        }
       }
       return ans;

    }
};