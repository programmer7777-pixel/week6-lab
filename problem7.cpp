#include <iostream>
using namespace std;
int gcd( int num1, int num2) {
    while (num1 != 0) {
        int temp =num2;
        num2=num1%num2;
        num1=temp;
    }
    return num1;
}
int main() {
    int num1, num2;
    cout << "Enter two numbers: " ;
    cin >> num1 >> num2;
    cout << gcd(num1, num2) << endl;
    return 0;
}