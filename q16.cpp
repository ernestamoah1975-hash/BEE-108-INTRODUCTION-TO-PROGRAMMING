// Q16: Bitwise NOT (~) vs Logical NOT (!) operators
//
// BITWISE NOT (~):
//   Flips every bit of an integer. For a value n, ~n = -(n+1).
//   Example: ~5 = -6  (binary of 5: 0101 -> flipped: 1010, which is -6 in two's complement)
//
// LOGICAL NOT (!):
//   Returns the boolean opposite: true becomes false, false becomes true.
//   Used with boolean expressions.
//   Example: !(5 > 3) = false  (since 5 > 3 is true)

#include <iostream>
using namespace std;

int main() {
    int x = 5;
    cout << "x = " << x << endl;
    cout << "~x (bitwise NOT) = " << ~x << endl;   // -6

    bool flag = true;
    cout << "flag = " << flag << endl;
    cout << "!flag (logical NOT) = " << !flag << endl;  // 0 (false)

    return 0;
}
