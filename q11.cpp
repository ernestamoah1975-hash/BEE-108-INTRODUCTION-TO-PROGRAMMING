// Q11: Increment (++) vs Decrement (--) operators
//
// INCREMENT (++):
//   Increases a variable's value by 1.
//   Pre-increment (++x): increments first, then uses the value.
//   Post-increment (x++): uses the value first, then increments.
//
// DECREMENT (--):
//   Decreases a variable's value by 1.
//   Pre-decrement (--x): decrements first, then uses the value.
//   Post-decrement (x--): uses the value first, then decrements.

#include <iostream>
using namespace std;

int main() {
    int x = 5;

    cout << "Initial x: " << x << endl;

    cout << "Post-increment x++: " << x++ << endl;  // prints 5, then x becomes 6
    cout << "After post-increment: " << x << endl;   // 6

    cout << "Pre-increment ++x: " << ++x << endl;    // x becomes 7, prints 7
    cout << "After pre-increment: " << x << endl;    // 7

    cout << "Post-decrement x--: " << x-- << endl;   // prints 7, then x becomes 6
    cout << "After post-decrement: " << x << endl;   // 6

    cout << "Pre-decrement --x: " << --x << endl;    // x becomes 5, prints 5
    cout << "After pre-decrement: " << x << endl;    // 5

    return 0;
}
