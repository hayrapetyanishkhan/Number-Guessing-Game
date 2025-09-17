#ifndef NUMBER_GUESSING_HPP
#define NUMBER_GUESSING_HPP

#include <iostream>
#include <string>
#include <stdlib.h>
#include <unistd.h>
#include <limits>

class guessTheNumber {
    private:
        std::string name;
        int mode{-1};
        int rounds{};
        int low{};
        int up{std::numeric_limits<int>::min()};
        int points{};
    public:
        guessTheNumber();
        guessTheNumber(const guessTheNumber&) = delete;
        guessTheNumber(guessTheNumber&&) = delete;
        guessTheNumber& operator=(const guessTheNumber&) = delete;
        guessTheNumber& operator=(guessTheNumber&&) = delete;

        void play();
};

#endif // NUMBER_GUESSING_HPP
