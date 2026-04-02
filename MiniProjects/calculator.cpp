#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;
    cout << "Enter: number operator number (e.g. 2 + 3): ";
    cin >> a >> op >> b;

    switch(op) {
        case '+': cout << (a + b) << endl; break;
        case '-': cout << (a - b) << endl; break;
        case '*': cout << (a * b) << endl; break;
        case '/': cout << (b != 0 ? a / b : 0) << endl; break;
        default: cout << "Invalid operator\n";
    }
    return 0;
}
