#include <iostream>
using namespace std;
void fun(float r) {
    cout << "The circumference is " << 3.14 *2 *r << endl;
    cout << "The area is  " << 3.14 * r * r << endl;
}


int main() {
    float radius;
    cout << "Enter the raidus of the circle: ";
    cin >> radius;
    fun (radius);
    return 0;
}