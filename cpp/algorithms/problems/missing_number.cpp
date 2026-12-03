#include <bits/stdc++.h>

/*
You are given all numbers between 1,2,n except one.
Your task is to find the missing number.
The first input line contains an integer n.
The second line contains n-1 numbers. Each number is distinct and between 1 and n (inclusive).
*/

// std::vector<long> get_vector(long n)
// {

//     std::vector<long> vector_to_return;
//     long val;
//     for (long i = 0; i < n - 1; i++)
//     {
//         std::cin >> val;
//         vector_to_return.push_back(val);
//     }
//     vector_to_return.insert(vector_to_return.begin(), 0);
//     return vector_to_return;
// }
int main()
{

    // long n;
    // std::cin >> n;

    // std::vector<long> a = get_vector(n);

    // std::sort(a.begin(), a.end());

    // for (long i = 1; i < a.size(); i++)
    // {
    //     if (a[i] != i)
    //     {
    //         std::cout << i << "\n";
    //         return 0;
    //     }
    // }
    // std::cout << n << "\n";

    long long n;
    std::cin >> n;
    long long ans = n;

    for (int i = 1; i < n; i++)
    {
        int val;
        std::cin >> val;
        ans ^= i ^ val;
    }

    std::cout << ans << std::endl;

    return 0;
}