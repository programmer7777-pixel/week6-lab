#include <iostream>
#include <string>
using namespace std;
void displayEven(int num) {
    string numstr = to_string(num);
    cout << "Even digits: ";
    for (char ch:numstr) {
        int digit = ch - '0';
        if (digit %2 == 0)
            cout << digit<<" ";
    }
    cout << endl;

}
int main () {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    displayEven(num);
    return 0;
}