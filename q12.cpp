#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter an integer: ";
    cin >> n;
    if (n % 2 != 0 && n % 3 == 0)
        cout << n << " is both odd and divisible by 3." << endl;
    else
        cout << n << " is NOT both odd and divisible by 3." << endl;
    return 0;
}
