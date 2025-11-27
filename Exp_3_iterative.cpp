#include<iostream>
using namespace std;

int power(int a, int n) {
    int result = 1;
    for (int i = 0; i < n; i++) {
        result *= a;
    }
    return result;
}

int main() {
    int a, n;
    cout << "Enter the value of a: ";
    cin >> a;
    cout << "Enter the value of n: ";
    cin >> n;
    cout << power(a, n);
    return 0;
}
