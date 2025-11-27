#include<iostream>
using namespace std;

int binarySearch(int a[], int size, int target){
    int low = 0;
    int high = size - 1;

    while(low <= high){
        int mid = (low + high) / 2;

        if(a[mid] == target){
            return mid;
        }
        else if(a[mid] < target){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    return -1; 
}

int main(){
    int size = 0;
    cout << "Enter the size of array: ";
    cin >> size;

    int array[size];
    cout << "Enter the elements (sorted): ";
    for(int i = 0; i < size; i++){
        cin >> array[i];
    }

    int target;
    cout << "Enter the target: ";
    cin >> target;

    int index = binarySearch(array, size, target);
    if(index == -1){
        cout << "Not found";
    } else {
        cout << "Found at index: " << index << endl;
    }

    return 0;
}
