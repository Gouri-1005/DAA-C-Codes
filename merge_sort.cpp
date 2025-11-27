// Merge Sort using recursion
#include<iostream>
using namespace std;

// Merge two sorted halves
void merge(int arr[], int left, int mid, int right) {
    int s1 = mid - left + 1;   // size of left half
    int s2 = right - mid;      // size of right half

    // Temp arrays
    int larr[s1], rarr[s2];

    for(int i=0; i<s1; i++) larr[i] = arr[left + i];
    for(int j=0; j<s2; j++) rarr[j] = arr[mid + 1 + j];

    // Merge process
    int i=0, j=0, k=left;
    while(i<s1 && j<s2) {
        if(larr[i] <= rarr[j]) arr[k++] = larr[i++];
        else arr[k++] = rarr[j++];
    }

    // Copy leftovers
    while(i<s1) arr[k++] = larr[i++];
    while(j<s2) arr[k++] = rarr[j++];
}

// Recursive Merge Sort
void mergesort(int arr[], int left, int right) {
    if(left < right) {
        int mid = left + (right-left)/2;

        mergesort(arr, left, mid);      // Sort left half
        mergesort(arr, mid+1, right);   // Sort right half
        merge(arr, left, mid, right);   // Merge both halves
    }
}

// Print array
void printArray(int a[], int size) {
    for(int i=0; i<size; i++) cout<<a[i]<<" ";
    cout<<endl;
}

int main() {
    cout<<"Enter the size of the array: ";
    int size;
    cin>>size;

    int arr[size];
    for(int i=0; i<size; i++) {
        cout<<"Enter element "<<i+1<<": ";
        cin>>arr[i];
    }

    cout<<"Before sorting: ";
    printArray(arr, size);

    mergesort(arr, 0, size-1);

    cout<<"After sorting: ";
    printArray(arr, size);
    return 0;
}
