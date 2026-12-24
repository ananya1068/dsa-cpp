#include <iostream>
using namespace std;

int main (){
    // conditional statements - if-else if-else
    int marks;
    char grade;
    cout << "Enter your marks" << endl;
    cin >> marks;
    if (marks>=93) {
        grade='S';
    } else if (marks>=85 && marks<93) {
        grade='A';
    } else if (marks>=76 && marks<85) {
        grade='B';
    } else if (marks>=67 && marks<76) {
        grade='C';
    } else {
        grade='F';
    }
    cout << grade << endl;

    // practice question : check if a character is lowercase or uppercase
    char ch;
    cout << "Enter a character" << endl;
    cin >> ch;
    //int nch = (int)ch;
    ch = (int)ch;
    if (ch>=65 && ch<=90) {
        cout << "The character that you have entered is uppercase" << endl;
    } else if (ch>=97 && ch<=122) {
        cout << "The character that you have entered is lowercase" << endl;
    }
    // can also directly do by comparing if the character range is between a and z or A and Z  (sidha alphabets se compare krke bhi check kr skte hai)
    // also even if numbers ke through compare krna hai, we dont need to explicity convert data types, sidha ch variable ko bhi numbers se compare kar skte hai because waha implicit type conversion ho jayega


    // ternary statement
    int n;
    cout << "Enter a number :" << endl;
    cin >> n;
    cout << ( n>=0 ? "positive" : "negative" ) << endl;
    return 0;
}