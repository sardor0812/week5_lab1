#include <iostream>
using namespace std;

int main() {
    int num, reversed_num = 0;
    cout << "Enter an integer: ";
    cin >> num;
    for (int temp = num; temp != 0; temp /= 10) {
        int digit = temp % 10;
        reversed_num = reversed_num * 10 + digit;
    }
    cout << "Reversed Number = " << reversed_num << endl;

    return 0;
}
