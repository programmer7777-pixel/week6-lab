#include <iostream>
using namespace std;
int max(int a, int b, int c) {
    return max(a, max(b, c));
}
int min(int a, int b, int c) {
    return min(a, min(b,c));
}
int main() {
    int a, b, c;
    cout << "Entyer three numbers: ";
    cin >> a >> b >> c;
    cout << "Max is " << max(a, b, c) << endl;
    cout << "Min is " << min(a, b, c) << endl;
    return 0;
}