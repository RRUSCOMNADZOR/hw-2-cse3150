#include <iostream>
#include "grade_utils.h"

namespace grade_utils {

double calculateGrade(bool &error) {

    char type;
    double grade;

    std::cout << "Enter student type (U for undergrad, G for grad):" << std::endl;
    std::cin >> type;

    std::cout << "Enter numeric grade:" << std::endl;
    std::cin >> grade;

    ///

    if (grade < 0 || grade > 100) {
        std::cout << "Invalid grade" << std::endl;
        error = true;
        return 0;
    }

    bool pass = false;

    if (type == 'U') pass = grade >= 60;
    if (type == 'G') pass = grade >= 70;

    if (pass)
        std::cout << "Status: Pass" << std::endl;
    else
        std::cout << "Status: Fail" << std::endl;

    error = false;
    return grade;
}

}
