#include <iostream>
using namespace std;

int main() {

    int a, b, c, d, e;
    std::cout << "Enter Five Numbers: ";
    std::cin >> a >> b >> c >> d >> e;

    if (a >= 0 || b >= 0 || c >= 0 || d >= 0 || e >= 0) {
        std::cout << 1 << std::endl;
    } else {
    std::cout << 0 << std::endl;
    }

    return 0;
}