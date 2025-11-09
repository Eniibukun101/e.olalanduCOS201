#include <iostream>
using namespace std;

int main() {
    int x, y, temp;

    cout << "Enter first number (x): ";
    cin >> x;
    cout << "Enter second number (y): ";
    cin >> y;

    cout << "\nBefore swapping:" << endl;
    cout << "x = " << x << ", y = " << y << endl;

    // Swapping using a temporary variable
    temp = x;
    x = y;
    y = temp;

    cout << "\nAfter swapping:" << endl;
    cout << "x = " << x << ", y = " << y << endl;

    return 0;
}
