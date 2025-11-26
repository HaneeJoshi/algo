# include <iostream>
 # include <vector>

using namespace std;
// vector<int> v;

void merge(int arr[], int n, int mid, int low, int high){
    int left = low; 
    int right = mid+1;
     vector<int> v;

    while(left<=mid && right <= high){
        if(arr[left]<arr[right]){
            v.push_back(arr[left]);
            left++;
        }else{
            v.push_back(arr[right]);
            right++;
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
   


    return;
}

void mergesort(int arr[], int n, int low, int high){
    if(low >= high){
        return ;
       }
   int mid = (low +high)/2;

   mergesort(arr,n,low,mid);
   mergesort(arr,n,mid+1,high);
   merge(arr,n,mid,low,high);
   
}

int main(){
    int arr[5] = {2,1,8,4,2};
    mergesort(arr, 5, 0, 4 );
    for(int i=0; i<5; i++){
      cout <<  arr[i] <<" ";
    }
    return 0;
}