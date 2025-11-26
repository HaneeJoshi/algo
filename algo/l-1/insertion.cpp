# include <iostream>

using namespace std;

void in(int arr[], int n){
    for(int i=0; i<n; i++){
        int j=i;
        while(j>0 && arr[j]<arr[j-1]){
            int t=arr[j];
                arr[j]=arr[j-1];
                arr[j-1]=t;
                j--;
        }
    }
}

int main(){
    int arr[]= {1,6,3,0,10,4,12,67,34,15,16,18,20,14,17};
    in(arr, 15);
     for(int i=0;i<15; i++){
    cout << arr[i] <<' ';
 }
}