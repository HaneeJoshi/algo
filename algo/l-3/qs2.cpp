# include <iostream>

using namespace std;

int pt(int arr[], int low, int high){
    
    int i= low;;
    int j = high;
    int middle = (low+high)/2;

    int pivote = arr[middle];

    while(i<=j){
        while(arr[i]<pivote) i++;
        while(arr[j]>pivote) j--;

        if(i<=j){
            swap(arr[i], arr[j]);
            i++;
            j--;
        }
    }

    swap(arr[i+1], arr[high]);
    return i+1;

}

void qs(int arr[], int low, int high){
    if(low<high){
        int p = pt(arr, low, high);

        qs(arr, low, p-1);
        qs(arr, p+1, high);
    }
}

int main(){
    int arr[] = {3,2,4,1,5};
    qs(arr,0,4);

    for(int i=0; i<5; i++){
        cout << arr[i] << " ";
    }
    return 0;
}