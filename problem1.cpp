#include <iostream>
using namespace std;
#define number 50;
#define val 33.3

int a;
int& fun() {
    return a;
}
int foo() {
    return a;
}
int main() {
    int n1=9, n2=11, *ptr_1= nullptr, *ptr_2= nullptr, k=0;
    double t;

    ptr_1=&n2;
    ptr_2=&n1;
    t=val;

    fun()=number;
    cout<<foo()<<" "<<++(ptr_1)<<" "<<--t<<" "<<--(*ptr_2)<<endl;

    return 0;
}