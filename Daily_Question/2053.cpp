#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(int i=0;i<arr.size();i++){
            mp[arr[i]]++;
        }
        string ans="";
        for(int i=0;i<arr.size();i++){
            if(mp[arr[i]]==1 && k==1) {
                ans=arr[i];
                break;
            }else if(mp[arr[i]]==1) k-=1;
        }
        return ans;

    }
};