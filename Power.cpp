// write a program to find out X^n//
#include<iostream>
using namespace std;
int main(){
    int x, n;
    cout<<"Enter the value of x: ";
    cin>>x;
    cout<<"Enter the value of n: ";
    cin>>n;
    int result = 1;
    for(int i=1; i<=n; i++)
    {
        result = result * x;
    }
    cout<<x<<"^"<<n<<"="<<result;
  return 0;
        
}