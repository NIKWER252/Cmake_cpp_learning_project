#include <iostream>
#include <cstring>
#include <limits>
#include <windows.h>
#include <iomanip>
using namespace std;

struct person {
    char* name;
    float salary;
};

void inputData(person** workers, int count) {
    char buffer[100];
    for (int i = 0; i < count; i++) {
        cout << "\n--- Сотрудник №" << i + 1 << " ---\n";

        cout << "Введите имя: ";
        cin.ignore();
        cin.getline(buffer, 100);

        workers[i]->name = new char[strlen(buffer) + 1];
        strcpy(workers[i]->name, buffer);

        float tempSalary;
        while (true) {
            cout << "Введите зарплату: ";

            if (cin >> tempSalary) {
                if (tempSalary < 0) {
                    cout << "Ошибка! Зарплата не может быть меньше нуля. Попробуйте снова.\n";
                }
                else {
                    workers[i]->salary = tempSalary;
                    break;
                }
            }
            else {
                cout << "Ошибка! Введите числовое значение. Попробуйте снова.\n";
                cin.clear();
                cin.ignore((numeric_limits<streamsize>::max)(), '\n');
            }
        }
    }
}

void printData(person** workers, int count) {
    cout << "\n=== Список сотрудников ===\n";
    for (int i = 0; i < count; i++) {
        cout << "Имя: " << workers[i]->name
            << "\tЗарплата: "
            << fixed << setprecision(2) << workers[i]->salary << "руб." << endl;
    }
    cout << "==========================\n";
}

void sortBySalary(person** workers, int count) {
    for (int i = 0; i < count - 1; i++) {
        for (int j = 0; j < count - 1 - i; j++) {
            if (workers[j]->salary < workers[j + 1]->salary) {
                person* temp = workers[j];
                workers[j] = workers[j + 1];
                workers[j + 1] = temp;
            }
        }
    }
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    const int NUM_WORKERS = 5;
    person** workers = new person * [NUM_WORKERS];

    for (int i = 0; i < NUM_WORKERS; i++) {
        workers[i] = new person;
    }

    inputData(workers, NUM_WORKERS);
    printData(workers, NUM_WORKERS);

    sortBySalary(workers, NUM_WORKERS);
    cout << "\n>>> После сортировки по зарплате (по убыванию):\n";
    printData(workers, NUM_WORKERS);

    for (int i = 0; i < NUM_WORKERS; i++) {
        delete[] workers[i]->name;
        delete workers[i];
    }
    delete[] workers;

    return 0;
}