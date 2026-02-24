#include <iostream>
#include "integer_utils.h"

namespace integer_utils {

void runIntegerOption() {
    int a, b;

    std::cout << "Enter first integer:" << std::endl;
    std::cin >> a;

    std::cout << "Enter second integer:" << std::endl;
    std::cin >> b;

    if (b == 0) {
        std::cout << "Error: division by zero" << std::endl;
        return;
    }

    int result = a / b;
    std::cout << "Result: " << result << std::endl;

    // increment operations
    std::cout << "After post-increment: " << a++ << std::endl;
    std::cout << "After pre-increment: " << ++a << std::endl;
}

}
