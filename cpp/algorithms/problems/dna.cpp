
#include <bits/stdc++.h>

/*

You are given a DNA sequence: a string consisting of characters A, C, G, and T.
 Your task is to find the longest repetition in the sequence.
This is a maximum-length substring containing only one type of character.


Input : ATTCGGGA OUTPUT : 3
*/

int main()
{

    std::string input_dna;
    std::cin >> input_dna;

    if (input_dna.empty())
    {
        std::cout << 0 << std::endl;
        return 0;
    }

    int max = 1;
    int current = 1;

    for (int i = 0; i < input_dna.length() - 1; i++)
    {
        if (input_dna[i] == input_dna[i + 1])
        {
            current++;
            max = std::max(current, max);
        }
        else
        {
            current = 1;
        }
    }
    std::cout << max << std::endl;

    return 0;
}