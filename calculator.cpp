#include <iostream>
using namespace std;

int main() {
    double a, b;
    cout << "Enter two numbers: ";
    if (!(cin >> a >> b)) {
        cout << "Invalid input";
        return 1;
    }
    if (b == 0) {
        cout << "Cannot divide by zero";
    } else {
        cout << "Result: " << a / b;
    }
    return 0;
}
