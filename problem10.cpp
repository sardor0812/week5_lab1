#include <iostream>
using namespace std;

int main() {
    int num, maximum = INT_MIN;
    cout << "Enter numbers (0 to stop): " << endl;
    while (true) {
        cin >> num;
        if (num == 0) break;
        if (num > maximum) maximum = num;
    }
    if (maximum == INT_MIN)
        cout << "No numbers entered." << endl;
    else
        cout << "Maximum number is: " << maximum << endl;
    return 0;
}
