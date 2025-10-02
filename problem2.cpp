#include <iostream>
using namespace std;
int acceleration( int v1, int v2, int t) {
    return (v2-v1)/t;
}
int main() {
    int v1,v2,t;
    cout << "Enter the initial and final velocity: ";
    cin >> v1 >> v2;
    cout << "Enter the time: ";
    cin >> t;
    cout << "Acceleration is " << acceleration(v1, v2, t);
    return 0;

}