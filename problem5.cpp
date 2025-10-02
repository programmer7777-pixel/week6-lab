#include <iostream>
using namespace std;
void swap(int a, int b) {
    a=a+b;
    b=a-b;
    a=a-b;
}
int main() {
    int a,b;
    cin >>a>>b;
    cout << "Before swap number1 is " << a << endl;
    cout << "Before swap number2 is " << b << endl;
    swap(a,b);
    cout << "After swap number1 is " << a << endl;
    cout << "After swap number2 is " << b <<endl;
    return 0;
}