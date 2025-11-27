#include <bits/stdc++.h>
using namespace std;

int coins_numbers(vector<int> &coins)
{
    int amount;
    cout << "Enter Target Amount : ";
    cin >> amount;

    vector<int> dp(amount + 1, INT_MAX);
    dp[0] = 0;

    for (int curr_amnt = 1; curr_amnt <= amount; curr_amnt++)
    {
        for (int coin : coins)
        {
            if (curr_amnt >= coin)
            {
                if (dp[curr_amnt - coin] != INT_MAX)
                {
                    dp[curr_amnt] = min(dp[curr_amnt], 1 + dp[curr_amnt - coin]);
                }
            }
        }
    }
    if (dp[amount] == INT_MAX)
    {
        return -1;
    }
    else
    {
        return dp[amount];
    }

}

void getvector(vector<int> &coins)
{
    cout << endl;
    for (int i = 0; i < coins.size(); i++)
    {
        cin >> coins[i];
    }
}

int main()
{
    int n;
    cout << "\nEnter Number of Unique coins : ";
    cin >> n;
    vector<int> coins(n);
    getvector(coins);
    cout << coins_numbers(coins);
}
