# include <iostream>

using namespace std;

int bs(int arr[], int n){
   int inv = 0;
    for(int i=0; i<n-1; i++){
        for(int j=i; j<n; j++){
            if(arr[i]>arr[j]){
                
                inv ++;
               
            }
        }
    }
    return inv;

}

int main(){
    int arr[]= {1,6,3,0,10,4,12,67,34,15,16,18,20,14,17};
    cout << bs(arr, 15);
    
}