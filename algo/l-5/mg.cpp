# include <iostream>
 # include <vector>

using namespace std;
// vector<int> v;

int merge(int arr[], int n, int mid, int low, int high){
    int left = low; 
    int right = mid+1;
     vector<int> v;
     int inv = 0;

    while(left<=mid && right <= high){
        if(arr[left]<=arr[right]){
            v.push_back(arr[left]);
            left++; 
        }else{
            v.push_back(arr[right]);
            right++;
            inv = inv + (mid - left+ 1);
        }
    }

    while(left<=mid){
        v.push_back(arr[left]);
        left++;
    }

    while(right<=high){
        v.push_back(arr[right]);
        right++;
    }
    
    for(int i= low; i<=high; i++){
        arr[i]=v[i-low];
    }
   


    return inv;
}

int mergesort(int arr[], int n, int low, int high){
    int inv = 0;
    if(low >= high){
        return 0 ;
       }
   int mid = (low +high)/2;

   inv = inv + mergesort(arr,n,low,mid);
   inv = inv+mergesort(arr,n,mid+1,high);
   inv = inv + merge(arr,n,mid,low,high);

   return inv;
   
}


int main(){
    int arr[] = {9,8,7,6,5,4,3,2,1};
    
    cout <<  mergesort(arr, 9, 0, 8 );
    return 0;
}