#include <bits/stdc++.h>
template <typename T>
std::vector<T> get_vector(int n)
{
    std::vector<T> a(n);

    for (int i = 0; i < n; i++)
    {
        std::cin >> a[i];
    }
    return a;
}

int main()
{
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);
    ulong n;
    ulong maximum_weight;
    std::cin >> n >> maximum_weight;

    std::vector<long> weights = get_vector<long>(n);
    std::sort(weights.begin(), weights.end(), std::greater<long>());

    ulong rides = 0;
    int left = 0;
    int right = weights.size() - 1;

    ulong current_weight = 0;

    while (left <= right)
    {
        if (current_weight + weights[left] <= maximum_weight)
        {
            current_weight += weights[left];
            left++;
        }
        if (current_weight + weights[right] <= maximum_weight)
        {
            current_weight += weights[right];
            right--;
        }

        if (current_weight + weights[left] > maximum_weight && current_weight + weights[right] > maximum_weight)
        {
            current_weight = 0;
            rides++;
        }
    }

    std::cout << rides << std::endl;
    return 0;
}