#include <iostream>
using namespace std;

bool identical(const int* a, int** bptr, int size) {
    const int* b = *bptr;
    for (const int* p = a; p < a + size; p++, b++)
        if (*p != *b) return false;
    return true;
}

int main() {
    int size;
    cin >> size;

    int* a = new int[size];
    int* b = new int[size];

    for (int i = 0; i < size; i++) cin >> a[i];
    for (int i = 0; i < size; i++) cin >> b[i];

    int** bptr = &b;

    cout << (identical(a, bptr, size) ? "Arrays are identical" : "Arrays are not identical") << endl;

    delete[] a;
    delete[] b;
    return 0;
}
