#include <bits/stdc++.h>

std::vector<long> get_vector(int n)
{
    std::vector<long> a(n);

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
    int applicants, free_appartments, maximum_difference;

    std::cin >> applicants >> free_appartments >> maximum_difference;

    std::vector<long> desired_aparmtents = get_vector(applicants);
    std::vector<long> available_apartments = get_vector(free_appartments);

    std::sort(desired_aparmtents.begin(), desired_aparmtents.end(), std::greater<long>());
    std::sort(available_apartments.begin(), available_apartments.end(), std::greater<long>());

    int people_who_will_get_apartments = 0;

    int i = 0;
    int j = 0;

    while (i < desired_aparmtents.size() && j < available_apartments.size())
    {
        unsigned long difference = std::abs(desired_aparmtents[i] - available_apartments[j]);
        if (difference <= maximum_difference)
        {
            people_who_will_get_apartments++;
            i++;
            j++;
        }
        else if (desired_aparmtents[i] > available_apartments[j])
        {
            i++;
        }
        else
        {
            j++;
        }
    }
    std::cout << people_who_will_get_apartments << std::endl;

    return 0;
}