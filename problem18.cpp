#include <iostream>
using namespace std;

int main() {

    int a, b;
    std::cout << "Enter two numbers: ";
    std::cin >> a >> b;

    if ((a < 140) && (a < b)) {
        std::cout << 1 << std::endl;
    } else {
        std::cout << 0 << std::endl;
    }

    return 0;


}