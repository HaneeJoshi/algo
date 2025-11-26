# include <iostream>

using namespace std;

int min(int arr[], int i, int n){
    int m= i;
    for(int j=i; j<n; j++){
        if(arr[j]<arr[m]){
            m=j;
        }
    }
    return m;

}

void ss(int arr[], int n){
    for(int i=0; i<n; i++){
       int mi = min(arr, i,n);
       if(mi!=i){
           
       
       int t=arr[i];
            arr[i]=arr[mi];
            arr[mi]=t;
       }
         
    }
}

int main(){
    int arr[]= {1,6,3,0,10,4,12,67,34,15,16,18,20,14,17};
    ss(arr, 15);
     for(int i=0;i<15; i++){
    cout << arr[i] <<' ';
 }
}