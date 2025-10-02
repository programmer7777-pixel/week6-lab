#include <iostream>
#include <iomanip>
using namespace std;
int getTriangularNumber(int n) {
    return n * (n + 1) / 2;
}

int main() {
    const int NUM_TO_DISPLAY = 75;
    const int NUMBERS_PER_LINE = 5;

    cout << "The first " << NUM_TO_DISPLAY
              << " triangular numbers (5 per line):\n\n";

    for (int n = 1; n <= NUM_TO_DISPLAY; ++n) {
        int triangularNum = getTriangularNumber(n);

        cout << setw(8) << triangularNum;

        if (n % NUMBERS_PER_LINE == 0) {
            cout << "\n";
        }
    }

    if (NUM_TO_DISPLAY % NUMBERS_PER_LINE != 0) {
        cout << "\n";
    }

    return 0;
}