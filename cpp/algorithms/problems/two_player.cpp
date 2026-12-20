#include <bits/stdc++.h>

std::vector<long long> get_numbers(int numbers)
{
    std::vector<long long> a;

    for (long i = 0; i < numbers; i++)
    {
        long long n;
        std::cin >> n;
        a.push_back(n);
    }
    return a;
}
int main()
{

    long numbers;
    std::cin >> numbers;
    std::vector<std::vector<long long>> dp(numbers, std::vector<long long>(numbers, 0));

    std::vector<long long> input_array = get_numbers(numbers);
    for (int i = 0; i < numbers; i++)
    {
        if ((numbers - 1) % 2 == 0)
        {
            dp[i][i] = input_array[i];
        }
        else
        {
            dp[i][i] = 0;
        }
    }

    for (int cards_left = 2; cards_left <= numbers; cards_left++)
    {
        for (int left = 0; left + cards_left - 1 < numbers; left++)
        {
            int right = left + cards_left - 1;

            if ((numbers - cards_left) % 2 == 0)
            {
                long long pick_left = input_array[left] + dp[left + 1][right];
                long long pick_right = input_array[right] + dp[left][right - 1];

                dp[left][right] = std::max(pick_left, pick_right);
            }
            else
            {
                dp[left][right] = std::min(dp[left + 1][right], dp[left][right - 1]);
            }
        }
    }

    std::cout << dp[0][numbers - 1] << "\n";

    return 0;
}