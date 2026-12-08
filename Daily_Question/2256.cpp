#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        
        int n=nums.size();
        vector<long long>post_sum(n,0);
        for(int i=n-2;i>=0;i--){
            post_sum[i]=post_sum[i+1]+nums[i+1];
        }
        long long sum=0;
        int ans=INT_MAX;
        int ans_ind=-1;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            long long rht;
            if(n-i-1 !=0 ){
             rht=post_sum[i]/(n-i-1);
            }else{
                 rht=0;
            }
            
            int calc=abs((sum/(i+1)) - rht);
            cout<<calc<<" ";
            if(calc<ans){ 
                ans=calc;
                ans_ind=i;}
        }
        return ans_ind;
    }
};