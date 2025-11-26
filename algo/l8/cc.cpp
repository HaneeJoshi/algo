# include <iostream>
#include<vector>
using namespace std;
    
         int f(int i, int t, vector<int>& coins, vector<vector<int>> &dp){
    
            if(i == 0){
                if(t % coins[0] == 0) return t / coins[0];
                else return INT_MAX;
            }
    
            if(dp[i][t]!= -1) return dp[i][t];
    
            int nottake = 0 + f(i-1,t,coins,dp);
    
            int take = INT_MAX;
            if(coins[i]<=t){
                take = 1+f(i, t-coins[i], coins, dp);
    
            }
    
            return dp[i][t] = min(take, nottake);
         }
    
        int coinChange(vector<int>& coins, int amount) {
            int n = coins.size();
    
            vector<vector<int>> dp(n, vector<int>(amount+1, -1));
    
            int ans =  f(n-1, amount, coins, dp);
    
            if(ans >= INT_MAX){
                return -1;
            }
    
            else return ans;
        }

        int main(){
            vector<int> arr = {1,2,5};
            int amount = 11;
            cout << coinChange(arr,amount);
        }
    