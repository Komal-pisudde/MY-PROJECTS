#include <iostream>
using namespace std;

int main() {
    /*
    // 1. First Program
    cout << "Namaste Dunia" << endl;
    */

    /*
    // 2. Data Types, Variables & sizeof()
    int a = 123;
    cout << a << endl;

    char b = 'v';
    cout << b << endl;

    bool bl = true;
    cout << bl << endl;

    float f = 1.2;
    cout << f << endl;

    double d = 1.23;
    cout << d << endl;

    int size = sizeof(a);
    cout << "Size of a is : " << size << endl;
    */

    /*
    // 3. Typecasting (ASCII conversion)
    int a = 'a';
    cout << a << endl; // Outputs: 97

    char ch = 98;
    cout << ch << endl; // Outputs: b

    char ch1 = 123456;
    cout << ch1 << endl; // Overflow: takes last 8 bits (64 -> '@')
    */

    /*
    // 4. Signed vs Unsigned int
    unsigned int a = -112;
    cout << a << endl; // Outputs a large positive number (2's complement)
    */

    /*
    // 5. Arithmetic Operators & Integer Division
    int a = 2 / 5;
    cout << a << endl;       // 0
    cout << 2.0 / 5 << endl; // 0.4
    */

    /*
    // 6. Relational Operators
    int a = 2;
    int b = 3;

    bool first = (a == b);
    cout << first << endl;

    bool second = (a > b);
    cout << second << endl;

    bool third = (a < b);
    cout << third << endl;

    bool fourth = (a >= b);
    cout << fourth << endl;

    bool fifth = (a <= b);
    cout << fifth << endl;

    bool sixth = (a != b);
    cout << sixth << endl;
    */

    // 7. Logical Operators (NOT example)
    int a = 21;
    cout << !a << endl; // Outputs: 0

    return 0;
}
