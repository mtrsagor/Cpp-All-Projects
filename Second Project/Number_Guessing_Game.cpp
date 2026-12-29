#include <iostream>
#include <ctime>
#include <cstdlib>

int main()
{
    int attempt = 0;
    int finalattempt = 10;
    int userGuess = 0;

    srand(time(NULL));
    
    int guess = ((rand() % 100) + 1);

    while (attempt < finalattempt)
    {
        std::cout << "|-----------------------------------|\n";
        std::cout << "|==========Guessing Number==========|\n";
        std::cout << "|-----------------------------------|\n";
        std::cout << " Enter Guessing number: ";
        std::cin >> userGuess;
        attempt++;
        std::cout << "|-----------------------------------|\n";
        if (userGuess < guess)
        {
            std::cout << "|Too low!                           |\n";
        }
        else if (userGuess > guess)
        {
            std::cout << "|Too high!                          |\n";
        }
        else
        {
            std::cout << "|You won the match.                 |\n";
            break;
        }
        std::cout << "|Attempt left: " << finalattempt - attempt << "                    |\n";
    }

    if (attempt == finalattempt && userGuess != guess)
    {
        std::cout << "|Game Over!                         |\n";
        std::cout << "|Correct Answer is: " << guess << "              |\n";
    }
    std::cout << "|-----------------------------------|\n";

    return 0;
}