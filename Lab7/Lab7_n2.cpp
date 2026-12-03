#include <iostream>
#include <windows.h>
using namespace std;

int compstr(const char* s1, const char* s2) {
    while (*s1 && (*s1 == *s2)) {
        s1++;
        s2++;
    }
    if (*s1 < *s2) return -1;
    if (*s1 > *s2) return  1;
    return 0;
}

void test(const char* s1, const char* s2) {
    int r = compstr(s1, s2);
    cout << "\"" << s1 << "\" vs \"" << s2 << "\"  ->  " << r << endl;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    test("apple", "banana");
    test("banana", "apple");
    test("apple", "apple");
    test("app", "apple");
    test("apple", "app");
    test("Zebra", "apple");
    test("", "abc");
    test("abc", "");
    test("", "");

    return 0;
}