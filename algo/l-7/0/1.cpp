# include <iostream>
#include<vector>

using namespace std;

    
    int k(int i,int w, vector<int>& wt, vector<int>& val, vector<vector<int>>& dp ){
        int v = 0;
        if (i == 0) {
            if(wt[0]<=w) {
                while(w>=0){
                    w = w-wt[0];
                    v = v+val[0];
                }
                return v;
            }
            else return 0;
        }

        if (dp[i][w] != -1) {
        return dp[i][w];
       }

        int nottake = 0 + k(i-1,w,wt,val,dp);
        int take = 0;
        
         if(wt[i]<=w){
            take = val[i] + k(i,w-wt[i],wt,val,dp);
        }

        return dp[i][w] = max(nottake, take);
    }

    int knapsack(vector<int>& wt, vector<int>& val, int n, int W) {
             vector<vector<int>> dp(n, vector<int>(W + 1, -1));
             return k(n-1, W, wt, val, dp);
        }

int main(){
    vector<int> wt = {3,3,4,5};
    vector<int> val = {8,30,50,60};
    int W = 8;
    int n = wt.size();

    cout << "The Maximum value of items the thief can steal is " << knapsack(wt, val, n, W);

    return 0;
}


