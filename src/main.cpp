#include <iostream>

#include "integer_utils.h"
#include "string_utils.h"
#include "grade_utils.h"
#include "while_count_utils.h"
#include "do_while_count_utils.h"

int main() {

    int choice;

    while (true) {

        std::cout << "1. Integer operations\n"
                  << "2. Character arrays and C-style strings\n"
                  << "3. Grade evaluation\n"
                  << "4. While-loop counting\n"
                  << "5. Do-while and range-based for counting\n"
                  << "6. Quit\n";

        std::cin >> choice;

        switch(choice) {

            case 1:
                integer_utils::runIntegerOption();
                break;

            case 2:
                if (!string_utils::runStringOption()) return 1;
                break;

            case 3: {
                bool error;
                grade_utils::calculateGrade(error);
                if (error) return 1;
                break;
            }

            case 4:
                while_count_utils::runWhileCount();
                break;

            case 5:
                do_while_count_utils::runDoWhileCount();
                break;

            case 6:
                std::cout << "Goodbye!" << std::endl;
                return 0;

            default:
                break;
        }
    }
}
