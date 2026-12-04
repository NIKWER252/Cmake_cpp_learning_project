#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int NUMARRAYS = 10;
    const int MAXSIZE = 10;

    int* ap[NUMARRAYS];

    for (int j = 0; j < NUMARRAYS; j++) {
        *(ap + j) = new int[MAXSIZE];
    }

    for (int j = 0; j < NUMARRAYS; j++) {
        for (int k = 0; k < MAXSIZE; k++) {
            *(*(ap + j) + k) = (j * MAXSIZE + k) * 10;
        }
    }

    cout << "Содержимое динамических массивов:\n\n";
    for (int j = 0; j < NUMARRAYS; j++) {
        cout << "Массив " << j << ": ";
        for (int k = 0; k < MAXSIZE; k++) {
            cout << ap[j][k] << "\t";
        }
        cout << endl;
    }

    for (int j = 0; j < NUMARRAYS; j++) {
        delete[] * (ap + j);
    }

    return 0;
}