#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    unsigned long long  hasil = 1;

    if (n == 0) {
        cout << "0! = 1";
        return 0;
    }

    cout << n << "! = ";
    for (int i = n; i >= 1; i--) {
        hasil *= i;
        cout << i;
        if (i > 1) {
            cout << " x ";
        }
    }
    cout << " = " << hasil;
    return 0;
}
