#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <windows.h>


using namespace std;

void generateArray(int* arr, int size, int minV, int maxV) {
    for (int i = 0; i < size; i++)
        arr[i] = minV + rand() % (maxV - minV + 1);
}

void printArray(const int* arr, int size) {
    for (int i = 0; i < size; i++)
        cout << setw(4) << arr[i];
    cout << endl;
}

bool meetsCriteria(int value, int index) {
    return !(index % 3 == 0 && value % 2 == 1);
}

int countElements(const int* arr, int size) {
    int c = 0;
    for (int i = 0; i < size; i++)
        if (meetsCriteria(arr[i], i))
            c++;
    return c;
}

int sumElements(const int* arr, int size) {
    int s = 0;
    for (int i = 0; i < size; i++)
        if (meetsCriteria(arr[i], i))
            s += arr[i];
    return s;
}

void replaceWithZeros(int* arr, int size) {
    for (int i = 0; i < size; i++)
        if (meetsCriteria(arr[i], i))
            arr[i] = 0;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(0));

    const int SIZE = 23;
    int s[SIZE];

    generateArray(s, SIZE, 4, 16);

    cout << "Початковий масив:\n";
    printArray(s, SIZE);

    int count = countElements(s, SIZE);
    int sum = sumElements(s, SIZE);

    replaceWithZeros(s, SIZE);

    cout << "\nКількість: " << count << endl;
    cout << "Сума: " << sum << endl;

    cout << "\nМодифікований масив:\n";
    printArray(s, SIZE);
}

