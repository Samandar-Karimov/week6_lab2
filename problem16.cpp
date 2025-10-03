#include <iostream>
#include <cstdlib>
#include <ctime>
#include <iomanip>
using namespace std;

void printMatrix(int n) {
    srand(time(0));

    cout << "Generated " << n << "×" << n << " matrix:" << endl;
    cout << string(n * 6, '-') << endl;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << setw(4) << rand() % 1001 << " ";
        }
        cout << endl;
    }
    cout << string(n * 6, '-') << endl;
}

int main() {
    int size;

    cout << "Enter matrix size n: ";
    cin >> size;

    if (size > 0) {
        printMatrix(size);
    } else {
        cout << "Invalid matrix size!" << endl;
    }

    return 0;
}