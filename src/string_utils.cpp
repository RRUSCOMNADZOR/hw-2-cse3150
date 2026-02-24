#include <iostream>
#include <string>
#include "string_utils.h"

namespace string_utils {

/*
This function reads a string length and a string,
copies it into a C-style char array, and prints it.
*/

bool runStringOption() {
    int length;

    std::cout << "Enter string length:" << std::endl;
    std::cin >> length;

    if (length >= 20) {
        std::cout << "Error: length too large" << std::endl;
        return false;
    }

    std::cin.ignore();

    std::cout << "Enter string:" << std::endl;
    std::string input;
    std::getline(std::cin, input);

    char arr[20];

    for (int i = 0; i < length; i++) {
        arr[i] = input[i];
    }

    arr[length] = '\0';

    std::cout << "C-style string: " << arr << std::endl;

    return true;
}

}
