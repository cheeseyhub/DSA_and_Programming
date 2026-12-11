#include <bits/stdc++.h>

std::vector<std::string> get_vector(int height, int width)
{

    std::vector<std::string> a;
    for (size_t i = 0; i < height; i++)
    {
        std::string b;
        std::cin >> b;
        a.push_back(b);
    }

    return a;
}
void find_path(std::vector<std::string> &labyrinth)
{
    int start_i, end_i;
    int start_j, end_j;

    for (int i = 0; i < labyrinth.size(); i++)
    {
        for (int j = 0; j < labyrinth[0].size(); j++)
        {
            if (labyrinth[i][j] == 'A')
            {
                start_i = i;
                start_j = j;
            }
            else if (labyrinth[i][j] == 'B')
            {
                end_i = i;
                end_j = j;
            }
        }
    }

    std::vector<char> steps;
    std::queue<std::pair<int, int>> position;
    std::vector<std::vector<bool>> visitied(labyrinth.size(), std::vector<bool>(labyrinth[0].size()));
    position.push({start_i, start_j});

    int height = labyrinth.size();
    int width = labyrinth[0].size();

    while (!position.empty())
    {
        int current_i = position.front().first;
        int current_j = position.front().second;

        position.pop();

        visitied[current_i][current_j] = true;

        // Moving up

        if (
            current_i - 1 >= 0 && !visitied[current_i - 1][current_j] &&
            (labyrinth[current_i - 1][current_j] == '.' || labyrinth[current_i - 1][current_j] == 'B')

        )
        {
            visitied[current_i - 1][current_j] = true;
            steps.push_back('U');
            position.push({current_i - 1, current_j});
        }

        // Moving Down
        if (

            current_i + 1 < height && !visitied[current_i + 1][current_j] &&
            (labyrinth[current_i + 1][current_j] == '.' || labyrinth[current_i + 1][current_j] == 'B'))
        {
            visitied[current_i + 1][current_j] = true;
            steps.push_back('D');
            position.push({current_i + 1, current_j});
        }

        // Moving Left;

        if (
            current_j - 1 >= 0 && !visitied[current_i][current_j - 1] &&
            (labyrinth[current_i][current_j - 1] == '.' || labyrinth[current_i][current_j - 1] == 'B')

        )
        {
            visitied[current_i][current_j - 1] = true;
            steps.push_back('L');
            position.push({current_i, current_j - 1});
        }

        // Moving Right ;

        if (
            current_j + 1 < width && !visitied[current_i][current_j + 1] &&
            (labyrinth[current_i][current_j + 1] == '.' || labyrinth[current_i][current_j + 1] == 'B')

        )
        {
            visitied[current_i][current_j + 1] = true;
            steps.push_back('R');
            position.push({current_i, current_j + 1});
        }
        if (current_i == end_i && current_j == end_j)
        {

            break;
        }
    }

    while (!steps.empty())
    {
        std::cout << steps.front() << std::endl;
        steps.pop_back();
    }
}

int main()
{
    int height;
    int width;

    std::cin >> height >> width;

    std::vector<std::string> labyrinth = get_vector(height, width);

    find_path(labyrinth);

    return 0;
}