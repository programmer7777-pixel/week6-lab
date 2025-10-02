#include <iostream>
using namespace std;
int factorial(int n) {
    int product=1;
    for (int i=1; i<=n; i++) {
        product *=i;
    }
    return product;
}
int main() {
    int n;
    cout << "Enter the number: ";
    cin >> n;
    cout << "The factorial is " << factorial(n) << endl;
    return 0;
}
