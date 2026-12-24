#include <iostream>
using namespace std;

int main () {
    // unary operators
    int a=10;
    int b=a++; // pehle assign fir update : post increment
    int c=++a; // pehle update fir assign : pre increment
    cout << a << endl;
    cout << b << endl;
    cout << c << endl;

    // calculator program
    int x,y;
    cout << "Enter the first number:" << endl;
    cin >> x;
    cout << "Enter the second number:" << endl;
    cin >> y;
    cout << "Sum = " << (x+y) << endl;
    cout << "Difference = " << (x-y) << endl;
    cout << "Product = " << (x*y) << endl;
    cout << "Division = " << (x/y) << endl;

    // conditional statements
    int n;
    cout << "Enter a number" << endl;
    cin >> n;
    if (n>=0) {
        cout << "The number is positive" << endl;
    } else {
        cout << "The number is negative" << endl;
    }
    
    return 0;
}