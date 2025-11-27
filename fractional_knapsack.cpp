// karatsuba
// #include <iostream>
// #include <cmath>
// using namespace std;
// int knapsack(int capacity, int weight[], int value[], int n,){
//     if(n==0 || capacity==0){
//         return 0;
//     }
//     if(weight[n-1]>capacity){
//         return knapsack(capacity, weight, value, n-1);
//     }
//     int include_item= value[n-1]+ knapsack(capacity-weight[n-1], weight, value, n-1);
//     int exclude_item= knapsack(capacity, weight, value, n-1);
//     if(include_item>exclude_item){
//         cout<<weight[n-1]<<" "<<value[n-1]<<" "<<n-1<<endl;
//     }
//     return(include_item, exclude_item);
    
// }
// int main()
// {
//     int weight[]={2,3,1,4,3,2,7};
//     int value[]={10,5,3,2,8,7,11};
//     int capacity=7;
//     cout<<knapsack(capacity, weight, value, 6);
//     return 0;
// }
