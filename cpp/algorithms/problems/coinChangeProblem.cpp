#include <bits/stdc++.h>

std::vector<int> get_vector(int n)
{
    std::vector<int> a;

    for (int i = 0; i < n; i++)
    {
        int val;
        std::cin >> val;
        a.push_back(val);
    }
    return a;
}

int solve(std::vector<int> coins, int target_sum)
{
    if (target_sum == 0)
    {
        return 0;
    }
    if (target_sum < 0)
    {
        return -1;
    }

    for (int i = 0; i < coins.size(); i++)
    {
        coins[i];
    }
}

int main()
{
    int number_of_coins;
    int target_sum;

    std::cin >> number_of_coins >> target_sum;

    std::vector<int> coins = get_vector(number_of_coins);

    std::cout << solve(coins, target_sum);

    return 0;
}