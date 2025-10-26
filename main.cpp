#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

// --- 1. Рекурсивне формування масиву ---
void generateArray(int r[], int n, int minVal, int maxVal, int i = 0) {
    if (i >= n) return;
    r[i] = minVal + rand() % (maxVal - minVal + 1);
    generateArray(r, n, minVal, maxVal, i + 1);
}

// --- 2. Рекурсивне виведення масиву ---
void printArray(const int r[], int n, int i = 0) {
    if (i >= n) { cout << endl; return; }
    cout << setw(4) << r[i];
    printArray(r, n, i + 1);
}

// --- 3. Перевірка критерію ---
bool satisfiesCriterion(int value, int index) {
    return (value % 2 == 0 && index % 7 != 0);
}

// --- 4. Рекурсивне обчислення кількості та суми ---
void countAndSum(const int r[], int n, int &count, int &sum, int i = 0) {
    if (i >= n) { count = 0; sum = 0; return; }

    int c = 0, s = 0;
    if (satisfiesCriterion(r[i], i)) { c = 1; s = r[i]; }

    int restCount, restSum;
    countAndSum(r, n, restCount, restSum, i + 1);

    count = c + restCount;
    sum = s + restSum;
}

// --- 5. Рекурсивна заміна елементів нулями ---
void replaceWithZeros(int r[], int n, int i = 0) {
    if (i >= n) return;
    if (satisfiesCriterion(r[i], i)) r[i] = 0;
    replaceWithZeros(r, n, i + 1);
}

#ifndef UNIT_TESTING
int main() {
    srand((unsigned)time(0));

    int n = 26;
    int minVal = 3, maxVal = 92;
    int r[26];

    generateArray(r, n, minVal, maxVal);

    cout << "Початковий масив:\n";
    printArray(r, n);

    int count, sum;
    countAndSum(r, n, count, sum);

    replaceWithZeros(r, n);

    cout << "\nКількість елементів, що задовольняють критерію: " << count << endl;
    cout << "Сума цих елементів: " << sum << endl;

    cout << "\nМасив після заміни нулями:\n";
    printArray(r, n);

    return 0;
}
#endif
