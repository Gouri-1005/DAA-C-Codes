// write a program to find out X^n//
#include<iostream>
using namespace std;

int power(int a, int n){
    if(n == 0){
        return 1;
    }
    else{
        return a*power(a,n-1);
    }

}

int main(){
    int a, n;
    cout<<"Enter the value of a: ";
    cin>>a;
    cout<<"Enter the value of n: ";
    cin>>n;
    cout<<power(a,n);
  return 0;
        
}