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
    int arr[]= {2,4,1,3};
    cout << bs(arr, 4);
    
}