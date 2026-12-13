#include <bits/stdc++.h>
#include <print>
std::vector<int> stone_vector(int number_of_stones)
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

long long minimum_distance_jump(std::vector<int> &differences, std::vector<int> &stones, int i)
{

    if (i == 0)
    {
        return 0;
    }
    if (i == 1)
    {
        return std::abs(stones[1] - stones[0]);
    }

    if (differences[i] != -1)
    {
        return differences[i];
    }

    int from_i_1 = minimum_distance_jump(differences, stones, i - 1) + std::abs(stones[i] - stones[i - 1]);
    int from_i_2 = minimum_distance_jump(differences, stones, i - 2) + std::abs(stones[i] - stones[i - 2]);

    differences[i] = std::min(from_i_1, from_i_2);

    return differences[i];
}

int main()
{
    int number_of_stones;
    std::cin >> number_of_stones;
    std::vector<int> stones = stone_vector(number_of_stones);

    std::vector<int> differences(number_of_stones, -1);
    minimum_distance_jump(differences, stones, differences.size() - 1);
    std::cout << differences[number_of_stones - 1] << std::endl;

    return 0;
}