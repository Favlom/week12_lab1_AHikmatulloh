#include <iostream>
using namespace std;

void factorial(int n, int *fact) {
    int i;
    *fact=1;

    for (i = 1; i <= n; i++) {
        *fact=*fact*i;

    }
}
int main() {
    int fact;
    int num;
    cout << "Enter the number to find factorial: "<<endl;
    cin >> num;
    factorial(num, &fact);
    cout<<fact<<endl;
    return 0;
}