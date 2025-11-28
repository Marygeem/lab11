#include <iostream>
using namespace std;
void setToHundred(int** p){
**p=100;
}
int main() {
int x;
cin>>x;

int*ptr=&x;
setToHundred(&ptr);

cout<<x;
return 0;
}