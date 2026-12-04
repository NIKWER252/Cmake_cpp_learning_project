#include <iostream>
#include <cstring>
#include <limits>
#include <iomanip>
#include <windows.h>
using namespace std;

// ==================== Задание 1 ====================
void addarrays(const float* a, const float* b, float* c, int n)
{
    for (int i = 0; i < n; i++)
    {
        *c = *a + *b;
        a++; b++; c++;
    }
}

void printarray(const char* title, const float* p, int n)
{
    cout << title;
    for (int i = 0; i < n; i++)
    {
        cout << *p << " ";
        p++;
    }
    cout << endl;
}

void task1()
{
    const int N = 5;
    float A[N] = { 1.25f, 2.50f, 3.75f, 4.33f, 5.0f };
    float B[N] = { 10.0f, 20.0f, 30.0f, 40.0f, 50.0f };
    float C[N];

    addarrays(A, B, C, N);

    printarray("Массив A: ", A, N);
    printarray("Массив B: ", B, N);
    printarray("Массив C (A + B): ", C, N);

    cin.clear();
    cin.ignore(10000, '\n');
}

// ==================== Задание 2 ====================
int compstr(const char* s1, const char* s2)
{
    while (*s1 && (*s1 == *s2))
    {
        s1++;
        s2++;
    }
    if (*s1 < *s2) return -1;
    if (*s1 > *s2) return  1;
    return 0;
}

void test(const char* s1, const char* s2)
{
    int r = compstr(s1, s2);
    cout << "\"" << s1 << "\" vs \"" << s2 << "\"  ->  " << r << endl;
}

void task2()
{
    test("apple", "banana");
    test("banana", "apple");
    test("apple", "apple");
    test("app", "apple");
    test("apple", "app");
    test("Zebra", "apple");
    test("", "abc");
    test("abc", "");
    test("", "");

    cin.clear();
    cin.ignore(10000, '\n');
}

// ==================== Задание 3 ====================
void task3()
{
    const int NUMARRAYS = 10;
    const int MAXSIZE = 10;

    int* ap[NUMARRAYS];

    for (int j = 0; j < NUMARRAYS; j++)
    {
        *(ap + j) = new int[MAXSIZE];
    }

    for (int j = 0; j < NUMARRAYS; j++)
    {
        for (int k = 0; k < MAXSIZE; k++)
        {
            *(*(ap + j) + k) = (j * MAXSIZE + k) * 10;
        }
    }

    cout << "Содержимое динамических массивов:\n\n";
    for (int j = 0; j < NUMARRAYS; j++)
    {
        cout << "Массив " << j << ": ";
        for (int k = 0; k < MAXSIZE; k++)
        {
            cout << ap[j][k] << "\t";
        }
        cout << endl;
    }

    for (int j = 0; j < NUMARRAYS; j++)
    {
        delete[] * (ap + j);
    }

    cin.clear();
    cin.ignore(10000, '\n');
}

// ==================== Задание 4 ====================
void task4()
{
    const int ROWS = 10;
    const int COLS = 10;

    int a0[COLS], a1[COLS], a2[COLS], a3[COLS], a4[COLS],
        a5[COLS], a6[COLS], a7[COLS], a8[COLS], a9[COLS];

    int* ap[ROWS] = { a0, a1, a2, a3, a4, a5, a6, a7, a8, a9 };

    for (int j = 0; j < ROWS; j++)
    {
        for (int k = 0; k < COLS; k++)
        {
            ap[j][k] = (j * COLS + k) * 10;
        }
    }

    cout << "Содержимое группы массивов (через ap[j][k]):\n\n";
    for (int j = 0; j < ROWS; j++)
    {
        cout << "a" << j << ": ";
        for (int k = 0; k < COLS; k++)
        {
            cout << ap[j][k] << "\t";
        }
        cout << endl;
    }

    cin.clear();
    cin.ignore(10000, '\n');
}

// ==================== Задание 5 ====================
struct person
{
    char* name;
    float salary;
};

void inputData(person** workers, int count)
{
    char buffer[100];
    for (int i = 0; i < count; i++)
    {
        cout << "\n--- Сотрудник #" << i + 1 << " ---\n";

        cout << "Введите имя: ";
        cin.ignore();
        cin.getline(buffer, 100);

        workers[i]->name = new char[strlen(buffer) + 1];
        strcpy(workers[i]->name, buffer);

        float tempSalary;
        while (true)
        {
            cout << "Введите зарплату: ";

            if (cin >> tempSalary)
            {
                if (tempSalary < 0)
                {
                    cout << "Ошибка! Зарплата не может быть меньше нуля. Попробуйте снова.\n";
                }
                else
                {
                    workers[i]->salary = tempSalary;
                    break;
                }
            }
            else
            {
                cout << "Ошибка! Введите числовое значение. Попробуйте снова.\n";
                cin.clear();
                cin.ignore((numeric_limits<streamsize>::max)(), '\n');
            }
        }
    }
}

void printData(person** workers, int count)
{
    cout << "\n=== Список сотрудников ===\n";
    for (int i = 0; i < count; i++)
    {
        cout << "Имя: " << workers[i]->name
            << "\tЗарплата: "
            << fixed << setprecision(2) << workers[i]->salary << "руб." << endl;
    }
    cout << "==========================\n";
}

void sortBySalary(person** workers, int count)
{
    for (int i = 0; i < count - 1; i++)
    {
        for (int j = 0; j < count - 1 - i; j++)
        {
            if (workers[j]->salary < workers[j + 1]->salary)
            {
                person* temp = workers[j];
                workers[j] = workers[j + 1];
                workers[j + 1] = temp;
            }
        }
    }
}

void task5()
{
    const int NUM_WORKERS = 5;
    person** workers = new person * [NUM_WORKERS];

    for (int i = 0; i < NUM_WORKERS; i++)
    {
        workers[i] = new person;
    }

    inputData(workers, NUM_WORKERS);
    printData(workers, NUM_WORKERS);

    sortBySalary(workers, NUM_WORKERS);
    cout << "\n>>> После сортировки по зарплате (по убыванию):\n";
    printData(workers, NUM_WORKERS);

    for (int i = 0; i < NUM_WORKERS; i++)
    {
        delete[] workers[i]->name;
        delete workers[i];
    }
    delete[] workers;

    cin.clear();
    cin.ignore(10000, '\n');
}

// ==================== Главное меню ====================
int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int choice;

    while (true)
    {
        cout << "\n========== Лабораторная работа №7 ==========\n";
        cout << "Выберите задание: ";

        cin >> choice;

        if (cin.fail())
        {
            cout << "Ошибка! Введите номер задания (введите 0 для выхода).\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        switch (choice)
        {
        case 1:
            task1();
            break;
        case 2:
            task2();
            break;
        case 3:
            task3();
            break;
        case 4:
            task4();
            break;
        case 5:
            task5();
            break;
        case 0:
            cout << "Выход из программы.\n";
            return 0;
        default:
            cout << "Неверный пункт меню. Попробуйте снова.\n";
        }
    }

    return 0;
}