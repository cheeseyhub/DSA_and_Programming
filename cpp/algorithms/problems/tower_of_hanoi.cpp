#include <bits/stdc++.h>

int minimum_moves(int number_of_disks)
{
    return std::pow(2, number_of_disks) - 1;
}
void tower_of_hanoi(int number_of_disks, int source, int middle, int destination)
{

    if (number_of_disks == 1)
    {
        std::cout << source << " " << destination << std::endl;
        return;
    }
    else
    {

        tower_of_hanoi(number_of_disks - 1, source, destination, middle);
        std::cout << source << " " << destination << std::endl;
        tower_of_hanoi(number_of_disks - 1, middle, source, destination);
    }
}

/*

The Tower of Hanoi game consists of three stacks (left, middle and right) and
n round disks of different sizes. Initially, the left stack has all the disks, in increasing order of size from top to bottom.

The goal is to move all the disks to the right stack using the middle stack. On each move you can move the uppermost disk from a stack to another stack. In addition, it is not allowed to place a larger disk on a smaller disk.

Your task is to find a solution that minimizes the number of moves.

Input
The only input line has an integer
n: the number of disks.



*/
int main()
{

    int number_of_disks;
    std::cin >> number_of_disks;
    std::cout << minimum_moves(number_of_disks) << std::endl;

    tower_of_hanoi(number_of_disks, 1, 2, 3);

    return 0;
}