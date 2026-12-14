#include <iostream>
using namespace std;

int main() {
    int N;

    cout << "Masukkan tinggi segitiga: ";
    cin >> N;

    // Loop luar = baris
    for (int i = 1; i <= N; i++) {
        // 1. Cetak spasi biar ke tengah
        for (int s = 1; s <= N - i; s++) {
            cout << " ";

        }
        // 2. Cetak angka naik 1 sampe i
        for (int j = 1; j <= i; j++) {
            cout << j;
        }
        // 3. Cetak angka turun i-1 sampe 1
        for (int k = i - 1; k >= 1; k--) {
            cout << k;
        }
        cout << endl;
    }

    return 0;
}
