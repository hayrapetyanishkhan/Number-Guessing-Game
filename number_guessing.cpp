#include "number_guessing.hpp"

guessTheNumber::guessTheNumber()
{
    srand(time(NULL));
    std::cout << "Welcome to the Number Guessing Game!" << std::endl;
    sleep(1);
    std::cout << "Please enter your name : ";
    std::cin >> name;
    std::cout << std::endl;

    do {
        std::cout << name << " please choose the mode [easy(0) / hard(1)] : ";
        std::cin >> mode;
    } while (mode < 0 || mode > 1);
    std::cout << std::endl;

    do {
        std::cout << name << " please enter the amount of rounds (1 - 10) : ";
        std::cin >> rounds;
    } while (rounds <= 0 || rounds > 10);
    std::cout << std::endl;

    std::cout << name << " please enter the lower range : ";
    std::cin >> low;
    do {
        std::cout << name << " please enter the upper range : ";
        std::cin >> up;
    } while (up < low);
    std::cout << std::endl;

    play();
}

void guessTheNumber::play()
{
    std::cout << "The game starts at" << std::endl;
    sleep(1);
    std::cout << "3..." << std::endl;
    sleep(1);
    std::cout << "2..." << std::endl;
    sleep(1);
    std::cout << "1" << std::endl;
    int tries((up - low + 1) * 0.25 + 1);
    std::cout << "You have " << tries << " tries in each round" << std::endl;
    sleep(2);
    system("Clear");

    for (int i{1}; i <= rounds; ++i) {

        std::cout << "Round " << i << std::endl;
        int number = rand() % (up - low + 1) + low;
        int guess{};
        for (int j{}; j < tries; ++j) {
            std::cout << "Your guess : ";
            std::cin >> guess;
            if (guess == number) {
                std::cout << "!!Right!! (+1 point)" << std::endl;
                ++points;
                break;
            }
            if (!mode) {
                if (guess > number) {
                    std::cout << "Lower" << std::endl;
                }
                else if (guess < number) {
                    std::cout << "Higher" << std::endl;
                }
            }
        }
        if (guess != number) {
            std::cout << "You failed the round" << std::endl;
        }
        sleep(2);

        system("Clear");
    }
    std::cout << "The Game is over" << std::endl;
    std::cout << name << " " << points << " : The system " << rounds - points;
}
