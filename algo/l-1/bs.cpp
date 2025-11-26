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

void bs(int arr[], int n, int k){
    int low=0; int high=n-1;

    int mid = (low+high)/2;

    while(low<=high){

     if(arr[mid]==k){
        cout << "found" ;
        return;
    }

    if(arr[mid]>k){
        high=mid-1;

    }
    if(arr[mid]<k){
        low=mid+1;

    }
  }
}

int main(){
    int arr[]= {1,6,3,0,10,4,12,67,34,15,16,18,20,14,17};
    in(arr, 15);
     for(int i=0;i<15; i++){
    cout << arr[i] <<' ';
    bs(arr, 15, 0);
 }
}