#include <iostream>
using namespace std;

int main () {
    // type conversion (implicit)
    char grade='A';
    int value= grade;
    cout << value << endl;

    // type casting (explicit)
    double price=100.99;
    int newPrice= (int) price;
    cout << newPrice << endl;

    // taking input
    int age;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Your age is: " << age << endl;

    // arithmetic operators
    int tprice;  // pehle variables declare krne hai
    cout << "There are 5 units of this product." << endl;
    int units=5;
    cout << "Enter the total price: ";
    cin >> tprice;
    cout << "Price of one unit is " << (double)tprice/units << endl;

    int ppu= (double)tprice/units;
    cout << "Price of one unit is " << ppu << endl; // integer me answer ayega because ppu variable is of type int

    // relational operators
    int a=10, b=20;
    cout << (a>b) << endl;
    cout << (a<=b) << endl;
    cout << (a==b) << endl;
    cout << (a!=b) << endl;

    // logical operators
    cout << (3>5) << endl;
    cout << !(3>5) << endl;

    cout << ((3<5) || (3>5)) << endl;
    cout << ((3<5) && (3>5)) << endl;

    // sum of two numbers
    int x,y;
    cout << "Enter x:";
    cin >> x;
    cout << "Enter y:";
    cin >> y;
    cout << "Sum is:" << (x+y) << endl;

    return 0;
}