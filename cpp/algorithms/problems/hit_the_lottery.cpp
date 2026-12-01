#include <bits/stdc++.h>

int main()
{
    int money;
    std::cin >> money;

    std::vector<int> dollar_bills = {100, 20, 10, 5, 1};
    int coins = 0;

    for (int i = 0; i < dollar_bills.size(); i++)
    {

        coins += money / dollar_bills[i];
        money %= dollar_bills[i];
    }

    std::cout << coins << std::endl;

    return 0;
}