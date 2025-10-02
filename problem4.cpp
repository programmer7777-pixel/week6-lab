#include <iostream>
using namespace std;
void fun(float r) {
    cout << "The circumference is " << 3.14 *2 *r << endl;
    cout << "The area is  " << 3.14 * r * r << endl;
}

void fun(float a, float b) {
    cout << "The perimeter is " << 2*(a+b) << endl;
    cout << "The area is " << a*b << endl;

}

int main() {
    float radius;
    cout << "Enter the radius of the circle: ";
    cin >> radius;
    fun (radius);
    float a, b;
    cout << "Enter the height and width of the rectangle: ";
    cin >>a >> b;
    fun (a,b);
    return 0;
}