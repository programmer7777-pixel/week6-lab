#include <iostream>

using namespace std;

int cubeOfDigits(int number) {
    int sum = 0;
    if (number < 0) {
        number = -number;
    }
    while (number > 0) {
        int digit = number % 10;
        sum += digit * digit * digit;
        number /= 10;
    }
    return sum;
}
void isArmstrong(int sum, int number) {
    int originalNumber = number;
    if (originalNumber == sum) {
        cout << originalNumber << " is an Armstrong integer." << endl;
    } else {
        cout << originalNumber << " is NOT an Armstrong integer." << endl;
    }
}

int main() {
    int userNumber;
    cout << "Enter an integer: ";
    cin >> userNumber;
    int sumOfCubes = cubeOfDigits(userNumber);
    isArmstrong(sumOfCubes, userNumber);
    return 0;
}