#include <iostream>
#include <windows.h>
using namespace std;

void addarrays(const float* a, const float* b, float* c, int n) {
    for (int i = 0; i < n; i++) {
        *c = *a + *b;
        a++; b++; c++;
    }
}

void printarray(const char* title, const float* p, int n) {
    cout << title;
    for (int i = 0; i < n; i++) {
        cout << *p << " ";
        p++;
    }
    cout << endl;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int N = 5;
    float A[N] = { 1.25f, 2.50f, 3.75f, 4.33f, 5.0f };
    float B[N] = { 10.0f, 20.0f, 30.0f, 40.0f, 50.0f };
    float C[N];

    addarrays(A, B, C, N);

    printarray("Массив A: ", A, N);
    printarray("Массив B: ", B, N);
    printarray("Массив C (A + B): ", C, N);

    return 0;
}