#include <bits/stdc++.h>

/*

One day three best friends Petya, Vasya and Tonya decided to form a team and take part in programming contests.
 Participants are usually offered several problems during programming contests.
  Long before the start the friends decided that they will implement a problem if at least two of them are sure about the solution.
Otherwise, the friends won't write the problem's solution.
*/

int main()
{
    int number_of_questions;
    std::cin >> number_of_questions;

    int will_solve = 0;
    for (int i = 0; i < number_of_questions; i++)
    {
        int petya = 0;
        int vasya = 0;
        int tonya = 0;

        std::cin >> petya >> vasya >> tonya;

        if (petya + vasya + tonya >= 2)
        {
            will_solve++;
        }
    }

    std::cout << will_solve << std::endl;

    return 0;
}