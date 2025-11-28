#include <iostream>
using namespace std;

void printIfValid(int* p) {
    if (p != nullptr) {
        cout << *p << endl;
    } else {
        cout << "null" << endl;
    }
}

int main() {
    string input;
    cin >> input;

    int* p = nullptr;

    if (input != "n") {
        int value = stoi(input);
        p = &value;
        printIfValid(p);
    } else {
        printIfValid(p);
    }
}