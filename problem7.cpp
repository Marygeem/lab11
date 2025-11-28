#include <iostream>
using namespace std;

int* findMax(int* arr, int size) {
    if (size <= 0) return nullptr;
    int* maxPtr = arr;
    int* end = arr + size;
    for (int* p = arr; p < end; p++) {
        if (*p > *maxPtr) {
            maxPtr = p;
        }
    }
    return maxPtr;
}
int main() {
    int size;
    cout << "Enter array size: ";
    cin >> size;

    int arr[size];
    cout << "Enter array elements: ";
    for (int i = 0; i < size; i++)
        cin >> arr[i];

    int* maxPtr = findMax(arr, size);

    if (maxPtr != nullptr)
        cout << "Maximum element: " << *maxPtr << endl;
    else
        cout << "Array is empty!" << endl;

    return 0;
}
