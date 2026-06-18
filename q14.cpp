// Q14: Left Shift (<<) vs Right Shift (>>) operators
//
// LEFT SHIFT (<<):
//   Shifts bits of a number to the left by a specified number of positions.
//   Each left shift by 1 effectively multiplies the number by 2.
//   Example: 1 << 3 = 8  (binary: 0001 -> 1000)
//
// RIGHT SHIFT (>>):
//   Shifts bits of a number to the right by a specified number of positions.
//   Each right shift by 1 effectively divides the number by 2 (integer division).
//   Example: 8 >> 2 = 2  (binary: 1000 -> 0010)

#include <iostream>
using namespace std;

int main() {
    int x = 8;  // binary: 1000

    cout << "x = " << x << endl;
    cout << "x << 1 = " << (x << 1) << endl;  // 16
    cout << "x << 2 = " << (x << 2) << endl;  // 32
    cout << "x >> 1 = " << (x >> 1) << endl;  // 4
    cout << "x >> 2 = " << (x >> 2) << endl;  // 2

    return 0;
}
