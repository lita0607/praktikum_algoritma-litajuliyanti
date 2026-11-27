#include<iostream>
using namespace std;

int main() {
    int tahun;

    // Membaca input langsung tanpa prompt text
    cin >> tahun;

    // Evaluasi kondisi kabisat (habis dibagi 4)
    if (tahun % 4 == 0) {
        cout << "KABISAT" <<endl;
    } else {
        cout << "BUKAN KABISAT" << endl;
    }
    
    return 0;
}