# include <iostream>

using namespace std;

int pt(int arr[], int low, int high){
    int pivote = arr[high];
    int i= low-1;

    for(int j=low; j<=high; j++){
        if(arr[j]<pivote){
            i++;
            swap(arr[i], arr[j]);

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