#include <iostream>
using namespace std;

int main() {

    int a, b, c;
    std::cout << "Enter Three Numbers: ";
    std::cin >> a >> b >> c;

    if (a > b && a > c) {
        std::cout << 1 << std::endl ;
    } else {
        std::cout << 0 << std::endl ;
    }

    return 0;
}