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
    int height = labyrinth.size();
    int width = labyrinth[0].size();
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

    std::vector<std::vector<char>> steps(height, std::vector<char>(width));
    std::queue<std::pair<int, int>> position;
    std::vector<std::vector<bool>> visitied(labyrinth.size(), std::vector<bool>(labyrinth[0].size()));
    position.push({start_i, start_j});

    // Direction array
    int di[] = {-1, 1, 0, 0};
    int dj[] = {0, 0, -1, 1};

    char dir[] = {'U', 'D', 'L', 'R'};
    while (!position.empty())
    {
        int current_i = position.front().first;
        int current_j = position.front().second;

        position.pop();

        for (int k = 0; k < 4; k++)
        {
            int next_i = current_i + di[k];
            int next_j = current_j + dj[k];

            if (next_i >= 0 && next_i < height && next_j >= 0 && next_j < width &&

                !visitied[next_i][next_j] &&
                (labyrinth[next_i][next_j] == '.' || labyrinth[next_i][next_j] == 'B'))
            {
                visitied[next_i][next_j] = true;
                position.push({next_i, next_j});
                steps[next_i][next_j] = dir[k];
            }
        }

        // Below commented is my version of the solution without direction array;

        // visitied[current_i][current_j] = true;

        // // Moving up

        // if (
        //     current_i - 1 >= 0 && !visitied[current_i - 1][current_j] &&
        //     (labyrinth[current_i - 1][current_j] == '.' || labyrinth[current_i - 1][current_j] == 'B')

        // )
        // {
        //     visitied[current_i - 1][current_j] = true;
        //     position.push({current_i - 1, current_j});

        //     steps[current_i - 1][current_j] = 'U';
        // }

        // // Moving Down
        // if (

        //     current_i + 1 < height && !visitied[current_i + 1][current_j] &&
        //     (labyrinth[current_i + 1][current_j] == '.' || labyrinth[current_i + 1][current_j] == 'B'))
        // {
        //     visitied[current_i + 1][current_j] = true;
        //     position.push({current_i + 1, current_j});

        //     steps[current_i + 1][current_j] = 'D';
        // }

        // // Moving Left;

        // if (
        //     current_j - 1 >= 0 && !visitied[current_i][current_j - 1] &&
        //     (labyrinth[current_i][current_j - 1] == '.' || labyrinth[current_i][current_j - 1] == 'B')

        // )
        // {
        //     visitied[current_i][current_j - 1] = true;
        //     position.push({current_i, current_j - 1});

        //     steps[current_i][current_j - 1] = 'L';
        // }

        // // Moving Right ;

        // if (
        //     current_j + 1 < width && !visitied[current_i][current_j + 1] &&
        //     (labyrinth[current_i][current_j + 1] == '.' || labyrinth[current_i][current_j + 1] == 'B')

        // )
        // {
        //     visitied[current_i][current_j + 1] = true;
        //     position.push({current_i, current_j + 1});
        //     steps[current_i][current_j + 1] = 'R';
        // }
        if (current_i == end_i && current_j == end_j)
        {

            break;
        }
    }

    if (!visitied[end_i][end_j])
    {
        std::cout << "NO\n";
        return;
    }
    else
    {
        std::cout << "YES\n";
    }

    int path_length = 0;
    // Moving back using the steps
    int steps_i = end_i;
    int steps_j = end_j;

    std::stack<char> backwards;

    while (steps_i != start_i || steps_j != start_j)
    {
        backwards.push(steps[steps_i][steps_j]);
        if (steps[steps_i][steps_j] == 'D')
        {
            steps_i--;
        }
        else if (steps[steps_i][steps_j] == 'U')
        {
            steps_i++;
        }
        else if (steps[steps_i][steps_j] == 'L')
        {
            steps_j++;
        }
        else if (steps[steps_i][steps_j] == 'R')
        {
            steps_j--;
        }
        path_length++;
    }

    // Printing the path length;
    std::cout << path_length << std::endl;

    while (!backwards.empty())
    {
        std::cout << backwards.top();
        backwards.pop();
    }
    std::cout << std::endl;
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