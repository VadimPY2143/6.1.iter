#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

// --- 1. Формування масиву ---
void generateArray(int r[], int n, int minVal, int maxVal) {
    for (int i = 0; i < n; i++)
        r[i] = minVal + rand() % (maxVal - minVal + 1);
}

// --- 2. Виведення масиву ---
void printArray(const int r[], int n) {
    for (int i = 0; i < n; i++)
        cout << setw(4) << r[i];
    cout << endl;
}

// --- 3. Перевірка критерію ---
bool satisfiesCriterion(int value, int index) {
    // критерій – всі, крім: непарних або з індексами, кратними 7
    return (value % 2 == 0 && index % 7 != 0);
}

// --- 4. Обчислення кількості та суми ---
void countAndSum(const int r[], int n, int &count, int &sum) {
    count = 0;
    sum = 0;
    for (int i = 0; i < n; i++) {
        if (satisfiesCriterion(r[i], i)) {
            count++;
            sum += r[i];
        }
    }
}

// --- 5. Заміна елементів нулями ---
void replaceWithZeros(int r[], int n) {
    for (int i = 0; i < n; i++) {
        if (satisfiesCriterion(r[i], i))
            r[i] = 0;
    }
}

#ifndef UNIT_TESTING
int main() {
    srand((unsigned)time(0));

    int n = 26;
    int minVal = 3, maxVal = 92;
    int r[26];

    // Формування масиву
    generateArray(r, n, minVal, maxVal);

    cout << "Початковий масив:\n";
    printArray(r, n);

    int count, sum;
    countAndSum(r, n, count, sum);

    // Заміна елементів
    replaceWithZeros(r, n);

    cout << "\nКількість елементів, що задовольняють критерію: " << count << endl;
    cout << "Сума цих елементів: " << sum << endl;

    cout << "\nМасив після заміни нулями:\n";
    printArray(r, n);

    return 0;
}
#endif
