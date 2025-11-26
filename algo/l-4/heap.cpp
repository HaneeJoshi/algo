# include <iostream>

using namespace std;

void heapify(int arr[], int n, int i){
    int l = i;
    int left = 2*i+1;
    int right = 2*i+2;

    if(left<n && arr[left]>arr[l]){
        l = left;
    }

    if(right<n && arr[right]>arr[l]){
        l = right;
    }

    if(l!=i){
        swap(arr[i], arr[l]);
        heapify(arr, n, l);
    }
}

void buildheap(int arr[], int n){
    int s = (n/2)-1;

    for(int i=s; i>=0; i--){
        heapify(arr,n,i);
    }
}

void HeapSort(int arr[], int N){
    int t=N;
    while(t>1){
       swap(arr[0], arr[t-1]);
       //cout<< arr[t-1]<<" ";
       t--;
       heapify(arr,t,0);
       }
    }


int main(){
    int arr[] = {9, 4, 3, 8, 10, 2, 5};

    buildheap(arr, 7);

    for(int i=0; i<7; i++){
        cout << arr[i] << " ";
    }
   cout << endl;
 
    HeapSort(arr,7);
    for(int i=0; i<7; i++){
        cout << arr[i] << " ";
    }


    return 0;
}