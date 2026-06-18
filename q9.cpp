// Q9: Assignment operator (=) vs Equality operator (==)
//
// ASSIGNMENT OPERATOR (=):
//   Used to assign a value to a variable.
//   Example: int x = 5;  // x now holds the value 5
//
// EQUALITY OPERATOR (==):
//   Used to compare two values; returns true if they are equal, false otherwise.
//   Example: if (x == 5) { ... }  // checks if x equals 5
//
// Common mistake: using = inside an if condition (assigns instead of compares).

#include <iostream>
using namespace std;

int main() {
    int x;
    x = 10;                  // Assignment: x is assigned 10
    cout << "x = " << x << endl;

    if (x == 10)             // Equality: checks if x equals 10
        cout << "x is equal to 10" << endl;
    else
        cout << "x is not equal to 10" << endl;

    return 0;
}
