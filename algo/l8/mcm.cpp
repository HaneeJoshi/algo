# include <iostream>
#include<vector>
using namespace std;

int f(int i, int j, vector<int>& arr, vector<vector<int>>& dp){
    if(i==j) return 0;

    if(dp[i][j]!= -1) return dp[i][j];
    int mini = INT_MAX;

    for(int k=i; k<j; k++){
        int steps = arr[i-1] *arr[j] *arr[k] + f(i,k,arr,dp) +f(k+1, j, arr, dp);

        if(steps < mini) mini = steps;
    }

    return dp[i][j] = mini;
}

int mcm(vector<int>& arr){
    int n = arr.size();

    vector<vector<int>> dp( n, vector<int> (n, -1));

    return f(1, n-1, arr, dp);

}


int main(){
    vector<int> arr = {10, 20, 30, 40, 50};
    cout << mcm(arr) << endl;


}
