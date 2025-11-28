#include <iostream>
using namespace std;

void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    const int* p1 = a;
    const int* p2 = b;
    const int* end1 = a + n;
    const int* end2 = b + m;
    int* outPtr = out;

    while (p1 < end1 && p2 < end2)
        *outPtr++ = (*p1 < *p2) ? *p1++ : *p2++;

    while (p1 < end1) *outPtr++ = *p1++;
    while (p2 < end2) *outPtr++ = *p2++;
}

int main() {
    int n, m;
    cin >> n >> m;

    int* a = new int[n];
    int* b = new int[m];

    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < m; i++) cin >> b[i];

    int* out = new int[n + m];
    mergeSorted(a, n, b, m, out);

    for (int i = 0; i < n + m; i++) cout << out[i] << " ";
    cout << endl;

    delete[] a;
    delete[] b;
    delete[] out;

    return 0;
}
