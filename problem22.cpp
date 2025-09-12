#include <iostream>

int main() {
    double sardor_cm, mike_ft;

    std::cout << "Enter Sardor's height (cm): ";
    std::cin >> sardor_cm;

    std::cout << "Enter Mike's height (ft): ";
    std::cin >> mike_ft;

    if (mike_ft * 30.48 > sardor_cm) {
        std::cout << 1 << std::endl;
    } else {
        std::cout << 0 << std::endl;
    }

    return 0;
}