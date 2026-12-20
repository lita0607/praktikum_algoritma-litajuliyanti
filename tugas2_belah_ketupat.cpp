#include <iostream>
using namespace std;
    
int main() {
    int N;

    // Validasi do-while: tolak genap dan kurang dari 3
    do {
        cout << "Masukkan bilangan bulat ganjil positif N (N >= 3): ";
        cin >> N;
        if (N < 3 || N % 2 ==0) {
            cout << "Input tidak valid! N harus ganjil dan >= 3. Coba lagi." << endl;
        }
    } while (N < 3 || N % 2 == 0);

    int tengah = N / 2 +  1; // Baris tengah

    // Bagian ATAS termasuk tengah 
    for (int i = 1; i <= tengah; i++) {
        // Spasi 
        for (int spasi = 1; spasi <= tengah - i; spasi++) {
            cout << " ";
        }
        // Bintang:1, 3, 5, ...
        for (int bintang = 1; bintang <= 2 * i - 1; bintang++) {
            cout << "*";
        }
        cout << endl;
    }

    // Bagian BAWAH
    for (int i = tengah - 1; i >= 1; i--) {
        // Spasi
        for (int spasi = 1; spasi <= tengah - i; spasi++) {
            cout << " ";
        }
        // Bintang
        for (int bintang = 1; bintang <= 2 * i - 1; bintang++) {
            cout << "*";
        }
        cout << endl;
    }

    return 0;
}
