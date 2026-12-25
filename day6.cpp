#include <iostream>
using namespace std;

int main () {
    // loops
    // while loop
    int count = 1;
    while (count <= 5) {
        cout << count << " ";
        count++;
    }
    cout << endl;

    // for loop
    int n;
    cout << "Enter a number" << endl;
    cin >> n;
    for ( int i = 1; i <=  n; i++) {
        cout << i << " ";
    }
    cout << endl;

    // practice question : sum of numbers from 1 to num;
    int num;
    cout << "Enter a number ";
    cin >> num;
    int sum = 0;
    for (int i = 1; i <= num; i++ ) {
        sum += i;
    }
    cout << sum << endl;

    // same question by while loop (but uses break statement)
    int n1;
    cout << "Enter a number: ";
    cin >> n1;
    int sum1 = 0;
    int i = 1;
    while (i<=n1) {
        sum1 += i;
        if (i == 10) {
            break;
        }
        i++;
    }
    cout << "Sum = " << sum1 << endl;

    // practice question : sum of all odd numbers from 1 to x 
    int x;
    int sum2 = 0;
    cout << "Enter x: " << endl;
    cin >> x;
    for ( int i=1; i<=x; i=i+2){
        sum2 += i;
    }
    cout << "Sum: " << sum2 << endl;
    // could also have been done by using conditional statement inside the loop and checking for odd numbers

    // same question using while loop
    int j=1;
    int sum3=0;
    while (j <= x){
        sum3 += j;
        j +=2;
    }
    cout << sum3 << endl;

    // homework practice question : sum of even numbers in range 1 to N using for loop
    int N;
    cout << "Enter a number: ";
    cin >> N;
    int sumEven=0;
    for (int i=0; i<=N; i=i+2) {
        sumEven += i;
    }
    cout << "Sum = " << sumEven << endl;
    return 0;
}