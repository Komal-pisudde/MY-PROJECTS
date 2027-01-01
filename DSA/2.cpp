#include <iostream>
using namespace std;

int main() {
    /*
    // 1. cin & positive / negative / zero check
    int a;
    cin >> a;

    if (a > 0) {
        cout << "A is positive" << endl;
    } else if (a < 0) {
        cout << "A is negative" << endl;
    } else {
        cout << "A is 0" << endl;
    }
    */

    /*
    // 2. cin.get() (reads spaces, tabs, newlines too)
    int a, b;
    a = cin.get();
    cout << "value of a is : " << a << endl;
    */

    /*
    // 3. Homework: lowercase / uppercase / digit check
    char ch;
    cout << "Enter a character: ";
    cin >> ch;

    if (ch >= 'a' && ch <= 'z') {
        cout << "Lowercase" << endl;
    } else if (ch >= 'A' && ch <= 'Z') {
        cout << "Uppercase" << endl;
    } else if (ch >= '0' && ch <= '9') {
        cout << "Numeric" << endl;
    } else {
        cout << "Other character" << endl;
    }
    */

    /*
    // 4. While loop: 1 to N
    int n;
    cin >> n;

    int i = 1;
    while (i <= n) {
        cout << i << " ";
        i = i + 1;
    }
    cout << endl;
    */

    /*
    // 5. Sum of 1 to N
    int n;
    cin >> n;

    int i = 1, sum = 0;
    while (i <= n) {
        sum = sum + i;
        i = i + 1;
    }
    cout << "Value of sum is " << sum << endl;
    */

    /*
    // 6. Prime number check
    int n;
    cin >> n;

    int i = 2;
    bool isPrime = true;

    if (n <= 1) {
        isPrime = false;
    }
    while (i < n) {
        if (n % i == 0) {
            isPrime = false;
            break;
        }
        i = i + 1;
    }

    if (isPrime) {
        cout << "Prime" << endl;
    } else {
        cout << "Not prime" << endl;
    }
    */

    /*
    // 7. Pattern 1: n x n stars
    int n;
    cin >> n;

    int i = 1;
    while (i <= n) {
        int j = 1;
        while (j <= n) {
            cout << "* ";
            j = j + 1;
        }
        cout << endl;
        i = i + 1;
    }
    */

    // 8. Pattern 2: same row number in each row
    int n;
    cin >> n;

    int i = 1;
    while (i <= n) {
        int j = 1;
        while (j <= n) {
            cout << i << " ";
            j = j + 1;
        }
        cout << endl;
        i = i + 1;
    }

    return 0;
}
