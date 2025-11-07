#include <iostream>

using namespace std;

int main()
{
    int x, y;

    cout << "Enter 2 integer numbers : ";
    if (!(cin >> x >> y)) {
        cerr << "Invalid input. Exiting." << endl;
        return 1;
    }

    cout << "Initial values: x=" << x << ", y=" << y << endl << endl;

    y = x + 5;
    cout << "1. y = x + 5; --> y is now: " << y << endl;

    int original_x = x;
    x += 5;
    cout << "2. x += 5;   --> x is now: " << x << " (" << original_x << " + 5 = " << x << ")" << endl;

    original_x = x;
    x -= y;
    cout << "3. x -= y;   --> x is now: " << x << " (" << original_x << " - " << y << " = " << x << ")" << endl;

    original_x = x;
    x *= 5;
    cout << "4. x *= 5;   --> x is now: " << x << " (" << original_x << " * 5 = " << x << ")" << endl;

    x = 7;
    cout << "\n*Resetting x to 7 for the next operations.*" << endl;

    original_x = x;
    x /= 5;
    cout << "5. x /= 5;   --> x is now: " << x << " (" << original_x << " / 5 = " << x << ")" << endl;

    original_x = x;
    x %= 5;
    cout << "6. x %= 5;   --> x is now: " << x << " (" << original_x << " % 5 = " << x << ")" << endl;


    cout << "\n--- Unary Operators Demonstration (++, --) ---" << endl;
    int a = 5;
    int b = 5;
    int c;

    cout << "Initial a = " << a << endl;
    cout << "Unary Minus (-a) = " << -a << endl;
    cout << "Unary Plus (+a) = " << +a << endl;

    c = a++;
    cout << "Post-Increment (a++): c = " << c << ", a = " << a << endl;

    c = --b;
    cout << "Pre-Decrement (--b): c = " << c << ", b = " << b << endl;

    return 0;
}