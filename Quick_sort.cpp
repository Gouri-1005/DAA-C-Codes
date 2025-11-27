#include<iostream>
using namespace std;

int partition(int arr[], int low, int high){
    int pivot=arr[high];
    int pIndex=low;
    for(int i=low; i<high;i++){
        if(arr[i]<=pivot){
            swap(arr[i], arr[pIndex]);
            pIndex++;
        }
    }
    swap(arr[high], arr[pIndex]);
    return pIndex;
}

void quick_sort(int arr[], int low, int  high){
    if(low<high){
        int pi=partition(arr, low, high);
        quick_sort(arr, low, pi-1);
        quick_sort(arr, pi+1, high);
    }
}
void printArray(int a[],int size){
    for(int i=0;i<size;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int size;
    cout<<"Enter the size of the element:";
    cin>>size;
    int arr[size];
    for(int i=0;i<size; i++){
        cout<<"Enter the elements of the array:";
        cin>>arr[i];
    }
    cout<<"before:";
    printArray(arr, size);
    quick_sort(arr, 0, size-1);
    printArray(arr, size);
    return 0;

}
