#include <bits/stdc++.h>
bool contains_substring(std::string input_string, std::string substring)
{
    size_t index_of_substring = input_string.find(substring);

    if (index_of_substring != std::string::npos)
    {
        return true;
    }
    return false;
}
int main()
{
    int number_of_inputs;
    std::cin >> number_of_inputs;

    int x = 0;
    for (int i = 0; i < number_of_inputs; i++)
    {
        std::string expression;
        std::cin >> expression;

        if (contains_substring(expression, "++"))
        {
            x++;
        }
        else if (contains_substring(expression, "--"))
        {
            x--;
        }
    }

    std::cout << x << "\n";

    return 0;
}