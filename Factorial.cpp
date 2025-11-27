#include<iostream>
using namespace std;

int fact(int n){
    if(n==1){
        return 1;
    }
    else{
        return n*fact(n-1);
    }
}

int main(){
    int x;
    cout<<"Enter the value of x: ";
    cin>>x;

    cout<<"factorial of "<<x<<":"<<fact(x);
    return 0;
}