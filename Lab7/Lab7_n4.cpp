#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int ROWS = 10;
    const int COLS = 10;

    int a0[COLS], a1[COLS], a2[COLS], a3[COLS], a4[COLS],
        a5[COLS], a6[COLS], a7[COLS], a8[COLS], a9[COLS];

    int* ap[ROWS] = { a0, a1, a2, a3, a4, a5, a6, a7, a8, a9 };

    for (int j = 0; j < ROWS; j++) {
        for (int k = 0; k < COLS; k++) {
            ap[j][k] = (j * COLS + k) * 10;
        }
    }

    cout << "Содержимое группы массивов (через ap[j][k]):\n\n";
    for (int j = 0; j < ROWS; j++) {
        cout << "a" << j << ": ";
        for (int k = 0; k < COLS; k++) {
            cout << ap[j][k] << "\t";
        }
        cout << endl;
    }

    return 0;
}