#include <iostream>
using namespace std;

int main() {
    float x = 17;
    float y = 1;
    float numerator = x + (x + y);
    float denominator = (y + y + y) * (y + y);
    float z = numerator / denominator;

    std::cout << z << std::endl;

    return 0;
}