#include <iostream>
using namespace std;
void fixing(int* arr, int size) {
    int* p=arr;
    int*end=arr+size;


    while (p<end) {
        if (*p<0) {
            *p=0;
        }
        p++;
    }
}
int main() {
    int size;
    cout<<"Enter array size:  ";
    cin>>size;

    int arr[size];
    cout<<"Enter array elements: ";
    for (int i=0; i<size; i++) {
        cin>>arr[i];
    }
    fixing(arr, size);

    for (int i=0; i<size; i++) {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0;
}