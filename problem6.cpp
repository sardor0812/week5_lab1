#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter number of classes: ";
    cin >> n;
    double credit, mark, totalCredits = 0, weightedSum = 0;
    for (int i = 0; i < n; i++) {
        cin >> credit >> mark;
        weightedSum += credit * mark;
        totalCredits += credit;
    }
    double GPA = weightedSum / totalCredits;
    cout << "Your total GPA is " << GPA << endl;
    return 0;
}
