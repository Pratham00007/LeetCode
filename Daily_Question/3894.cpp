#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string trafficSignal(int t) {
        if(t==0) return "Green";
        if(t==30) return "Orange";
        if(t<=90 && t>30) return "Red";
        else return "Invalid";
    }
};