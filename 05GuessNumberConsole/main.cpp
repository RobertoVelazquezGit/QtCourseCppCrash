/// @file main.cpp
/// @brief A console game for guessing a number from 1 to 10.
/// @note The C header `<stdlib.h>` makes `::srand` and `::rand` available in the global namespace.
/// I prefer the C++ header `<cstdlib>` because it guarantees that I can call
/// these functions as `std::srand` and `std::rand`.

#include <iostream>
#include <cstdlib>
#include <ctime>

/// @brief Chooses a secret number and gives hints until the player guesses it.
/// @details Prints the raw random value, RAND_MAX and the answer before the first guess.
/// @warning The loop assumes valid integer input and does not recover from stream errors.
/// @return Zero after a correct guess.
int main()
{
    std::srand(std::time(nullptr)); // use current time as seed for random generator

    int random_number = std::rand();
    std::cout << "number : " << random_number << std::endl;
    std::cout << "RAND_MAX : " << RAND_MAX << std::endl;

    // Shift the remainder from [0, 9] to [1, 10].

    int secret_number = random_number % 10 + 1;
    std::cout << "secret_number : " << secret_number << std::endl;

    int guess_number;

    // Prompt once and read a new guess after each hint.
    std::cout << "Guess my number ( 1-10 ) :";
    do
    {
        std::cin >> guess_number;
        if (secret_number < guess_number)
        {
            std::cout << "The number is lower than that" << std::endl;
        }

        if (secret_number > guess_number)
        {
            std::cout << "The number is higher than that" << std::endl;
        }
    } while (guess_number != secret_number);

    std::cout << "Congratulations, the  number is :" << guess_number << std::endl;


    return 0;
}
