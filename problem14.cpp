#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    num = num + 1;
    num = num * 3;
    num = num - 14;
    num = num / 4;
    num = num - 1;
    num = num % 9;

    cout << "Final result: " << num << endl;

    return 0;
}
