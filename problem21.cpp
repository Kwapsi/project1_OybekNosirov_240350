#include <iostream>
using namespace std;

int main() {
    int a, b;
    std::cout << "Enter Two Numbers: ";
    std::cin >> a >> b;

    std::cout << ((a + b > 30 && a * b > 30) ? 1 : 0) << " ";

    std::cout << ((a + (b - 10) > 30 || a * (b - 10) > 30) ? 1 : 0) << " ";

    std::cout << ((a > 30 || b > 30) ? 1 : 0) << std::endl;

    return 0;
}