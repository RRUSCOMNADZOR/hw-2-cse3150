#include <iostream>
#include "do_while_count_utils.h"

namespace do_while_count_utils {

void runDoWhileCount() {

    int n;

    do {
        std::cout << "Enter a number between 1 and 5:" << std::endl;
        std::cin >> n;
    } while (n < 1 || n > 5);

    int arr[5] = {1,2,3,4,5};

    for (int value : arr) {
        std::cout << "Value: " << value << std::endl;
        if (value == n) break;
    }
}

}
