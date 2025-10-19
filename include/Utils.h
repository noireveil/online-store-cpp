#ifndef UTILS_H
#define UTILS_H

#include <string>

namespace Utils {
    std::string getCurrentDate();
    void clearScreen();
    void pause();
    int getChoice(int min, int max);
    void printHeader(const std::string& title);
}

#endif