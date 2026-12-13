#include <iostream>
using namespace std;

int main() {
    int N;
    int nilai;
    double total = 0;
    int tertinggi = 0;
    int jumlahLulus = 0;

    cin >> N;

    for (int i = 0; i < N; i++) {
        cin >> nilai;

        total += nilai;

        if (nilai > tertinggi) {
            tertinggi = nilai;
        }

        if (nilai >= 65) {
            jumlahLulus++;
        }
    }

    double rataRata = total / N;

    cout << "Nilai Rata-rata Kelas: " << rataRata << endl;
    cout << "Nilai Tertinggi: " << tertinggi << endl;
    cout << "Jumlah Mahasiswa Yang Lulus: " << jumlahLulus << endl;
    return 0;
}
