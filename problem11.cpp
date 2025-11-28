#include <iostream>
using namespace std;

int removeValue(int* arr, int size, int val) {
    int* dst = arr;
    for (int* src = arr; src < arr + size; src++)
        if (*src != val) *dst++ = *src;
    return dst - arr;  // new size
}

int main() {
    int size, val;
    cin >> size;
    int* arr = new int[size];
    for (int i = 0; i < size; i++) cin >> arr[i];
    cin >> val;

    int newSize = removeValue(arr, size, val);
    for (int* p = arr; p < arr + newSize; p++) cout << *p << " ";
    cout << endl;

    delete[] arr;
    return 0;
}
