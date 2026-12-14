#include <bits/stdc++.h>
std::vector<int> house_vector(int number_of_stones)
{
    std::vector<int> a;

    for (int i = 0; i < number_of_stones; i++)
    {
        int val;
        std::cin >> val;
        a.push_back(val);
    }
    return a;
}

int solve(std::vector<int> &houses, int house_number, std::vector<int> &memo)
{
    if (house_number < 0)
    {
        return 0;
    }
    if (house_number == 0)
    {
        return houses[0];
    }
    if (memo[house_number] != -1)
    {
        return memo[house_number];
    }
    memo[house_number] = std::max(houses[house_number] + solve(houses, house_number - 2, memo), solve(houses, house_number - 1, memo));
    return memo[house_number];
}

int main()
{
    int number_of_houses;
    std::cin >> number_of_houses;
    std::vector<int> houses = house_vector(number_of_houses);
    std::vector<int> memo(number_of_houses, -1);

    std::cout << solve(houses, number_of_houses - 1, memo) << std::endl;

    return 0;
}