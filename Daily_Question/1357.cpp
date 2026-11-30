#include<bits/stdc++.h>
using namespace std;


class Cashier {
public:
    int n;
    int dsct;
    unordered_map<int, int> mp;
    int c_no = 0;

    Cashier(int n, int dsct, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->dsct = dsct;
        for(int i = 0; i < products.size(); i++) {
            int id    = products[i];
            int price = prices[i];

            mp[id] = price;
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        c_no += 1;
        double bill = 0;

        for(int i = 0; i < product.size(); i++) {
            int id    = product[i];
            int count = amount[i];
            bill += mp[id] * count;
        }

        if(c_no == n) {
            c_no = 0;
            bill = bill * ((100 - dsct) / 100.0); 
        }

        return bill;
    }
};