#include <bits/stdc++.h>

std::vector<std::string> get_vector(int height, int width)
{

    std::vector<std::string> a(height);
    for (int i = 0; i < height; i++)
    {
        std::string b;
        std::cin >> b;
        a.push_back(b);
    }

    return a;
}

int main()
{
    int height;
    int width;

    std::cin >> height >> width;

    std::vector<std::string> labyrinth = get_vector(height, width);

    for (auto l : labyrinth)
    {
        std::cout << l << std::endl;
    }

    return 0;
}