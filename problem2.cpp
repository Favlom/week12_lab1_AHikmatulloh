#include <iostream>
using namespace std;

void swapNums(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int num1, num2;
    cin >> num1 >> num2;
    cout << "Before swap: a=" << num1 << ", b=" << num2 << endl;
    swapNums(&num1, &num2);
    cout << "After swap: a=" << num1 << ", b=" << num2 << endl;

    return 0;
}