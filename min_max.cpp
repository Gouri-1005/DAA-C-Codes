#include<iostream>
using namespace std;

pair<int,int> find_min_max(int arr[], int start, int  end){
    if(start==end){
        return {arr[start], arr[end]};
    } 
    int mid=start+(end-start)/2;
    pair<int, int> left=find_min_max(arr, start, mid);
    pair<int, int> right= find_min_max(arr, mid+1, end);
    // int minimum=min(left.first, right.first);
    // int maximum=max(left.second, right.second);
    return {min(left.first, right.first), max(left.second, right.second)};  // to reduce space complexity, we can reduce the numbeer of variables
}


// int minmax(int arr[], int len){
//     if(len==1){
//         return arr[0];
//     }
//     int mid= len/2;
//     int left_minmax=minmax(arr, mid);
//     int right_minmax=minmax(arr+mid, len-mid);
//     return min(left_minmax, right_minmax);
// }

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
    // cout<<"before:";
    // printArray(arr, size);
    pair<int, int> result= find_min_max(arr, 0, size-1);
    cout<<"Minimum: "<<result.first<<endl;
    cout<<"Maximum: "<<result.second<<endl;
    return 0;

}
