#include <bits/stdc++.h>

std::deque<long> get_numbers(int numbers)
{
    std::deque<long> a;

    for (long i = 0; i < numbers; i++)
    {
        long n;
        std::cin >> n;
        a.push_back(n);
    }
    return a;
}
int main()
{

    long numbers;
    std::cin >> numbers;
    std::deque<long> numbers_array = get_numbers(numbers);

    long player_one_score = 0;
    long player_two_score = 0;

    bool turn_of_first = true;
    while (!numbers_array.empty())
    {
        if (turn_of_first)
        {
            // Player one will try to get the maximum value
            if (numbers_array.front() >= numbers_array.back())
            {

                long front_number = numbers_array.front();
                numbers_array.pop_front();

                // If the next number is bigger put the previous number back and pop from the back.
                if (front_number < numbers_array.front())
                {
                    numbers_array.push_front(front_number);
                    player_one_score += numbers_array.back();
                    numbers_array.pop_back();
                }
                else
                {
                    player_one_score += front_number;
                }
            }
            else if (numbers_array.front() < numbers_array.back())
            {

                long back_number = numbers_array.back();
                numbers_array.pop_back();

                if (back_number < numbers_array.back())
                {
                    numbers_array.push_back(back_number);
                    player_one_score += numbers_array.front();
                    numbers_array.pop_front();
                }
                else
                {
                    player_one_score += back_number;
                }
            }
        }
        else
        {

            // Player two logic he also pops the biggest one
            if (numbers_array.front() >= numbers_array.back())
            {
                player_two_score += numbers_array.front();
                numbers_array.pop_front();
            }
            else
            {

                player_two_score += numbers_array.back();
                numbers_array.pop_back();
            }
        }

        turn_of_first = !turn_of_first;
    }

    std::cout << player_one_score << std::endl;

    return 0;
}