#include <iostream>
using namespace std;

void avg(const double* arr, int size, double* result) {
    double sum = 0;

    const double* p = arr;
    const double* end = arr + size;

    while (p < end) {
        sum += *p;
        p++;
    }
    *result = (size > 0) ? (sum / size) : 0;
}

int main() {
    int size;
    cout << "Enter number of elements: ";
    cin >> size;

    double* arr = new double[size];
    cout << "Enter array elements: ";
    for (int i = 0; i < size; i++)
        cin >> arr[i];

    double average;
    avg(arr, size, &average);
    cout << "Average: " << average << endl;
    delete[] arr;
    return 0;
}
