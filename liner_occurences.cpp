#include<iostream>
using namespace std;

int linearsearch(int a[], int size, int target){
    int count=0;
    for(int i=0;i<size;i++){
        if(a[i]==target){
            count++;  
        }
    }
    return (count==0)?-1:count;
}

int main(){
    int array[]={4,8,9,7,6};
    int target=6;
    // int size;
    // cout<<"Enter the size of the array: ";
    // cin>>size;
    // cout<<"Enter the target";
    // cin>>target;  
    // cout<<"Enter the elements of the array: ";
    // for(int i=0;i<size;i++){
    //     cin>>array[i];  
    // }
    int index=linearsearch(array, 5, target);

    if(index==-1){
        cout<<"Not found";
    }
    else{
        cout<<"Found "<<index<<" times";
    }
    return 0;
}