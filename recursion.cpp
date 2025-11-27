//write a program to find out the sum of digits of given number
#include<iostream>
using namespace std;
int digitsum(int n){
    if(n==0){
        return 0;
    }
    else{
        return (n%10)+digitsum(n/10);
    }
}

int main(){
    int x;
    cout<<"Enter the value of x: ";
    cin>>x;
    cout<<"Sum of digit of"<<x<<":"<<digitsum(x);
    return 0;
}