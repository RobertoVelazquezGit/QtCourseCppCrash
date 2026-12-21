# 05GuessNumberConsole

Guess a number from 1 to 10 in this C++17 console game. After each incorrect guess, the program tells you whether to try a higher or lower number. The game ends when you guess correctly.

## Play in Visual Studio

Open QtCourseCppCrash, select the `Debug-x64` preset and choose `05GuessNumberConsole.exe` as the startup item. Press **Ctrl+F5**. Enter one integer at a time and press **Enter** after each guess.

The first three lines show how the program chooses the answer. To play without seeing it, cover those lines and start with 5.

## Sample session

In this example, the player tries 5, then 9, then 7. The program prints the prompt only once.

```text
number : 12346
RAND_MAX : 32767
secret_number : 7
Guess my number ( 1-10 ) :5
The number is higher than that
9
The number is lower than that
7
Congratulations, the  number is :7
```

## How the game works

1. `std::srand(std::time(nullptr))` seeds the pseudo-random number generator. Games started within the same second can produce the same number.
2. `std::rand()` returns an integer from zero through `RAND_MAX`. The upper limit depends on the implementation.
3. `random_number % 10 + 1` maps the result to the range 1 through 10. In the example, dividing 12346 by 10 leaves a remainder of 6. Adding 1 gives 7.
4. The `do-while` loop reads a guess before testing whether to repeat. Two `if` statements compare the guess with the secret number. A match skips both hints and ends the loop.

## Input limitations

The game compares out-of-range integers like any other guess. If you type a word, `std::cin` enters a failed state and the loop can print hints repeatedly. Stop the program with **Ctrl+C** and restart it.

## Regenerate the documentation

With Doxygen and Graphviz on your PATH, run these commands from the 05GuessNumberConsole folder.

```powershell
doxygen Doxyfile
Start-Process .\doc\html\index.html
```
