#include <iostream>
#include "while_count_utils.h"

namespace while_count_utils {

void runWhileCount() {

    int n;

    std::cout << "Enter a number to count to:" << std::endl;
    std::cin >> n;

    while (n > 10) {
        std::cout << "I'm programmed to only count up to 10!" << std::endl;
        std::cout << "Enter a number to count to:" << std::endl;
        std::cin >> n;
    }

    int i = 1;

    while (i <= n) {
        if (i == 5) {
            i++;
            continue;
        }

        std::cout << i << std::endl;
        i++;
    }
}

}
