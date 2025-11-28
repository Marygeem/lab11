#include <iostream>
using namespace std;
int count(int** arr, int size) {
    int count =0;
    for (int** p=arr; p<arr+size; p++) {
        if (*p !=nullptr) {
            count++;
        }
    }
    return count;
}
int main() {
    int a=10, b=20, c=30;
    int*arr[5]={&a,nullptr, &b, nullptr, &c};
    int validcount=count(arr,5);
    cout<<validcount;
    return 0;
}