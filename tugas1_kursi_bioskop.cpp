#include <iostream>
using namespace std;

int main() {
    // 5 baris, 6 kolom, false = [0], true = terisi [x]
    bool kursi[5][6] = {false};
    int pilihan;
    int baris, kolom;

    do {
        cout << "\n===== BIOSKOP MINI =====" << endl;
        cout << "1. Lihat Denah Kursi" << endl;
        cout << "2. Pesan 1 Kursi" << endl;
        cout << "0. Keluar Program" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;

        if (pilihan == 1) {
            // Nested for untuk menampilkan denah 5 x 6
            cout << "\n--- Denah Kursi ( [0] = Kososng, [x] = Terisi ) ---" << endl;
            cout << "  Kolom 1 2 3 4 5 6" << endl;
            for (int i = 0; i < 5; i++) {
                cout << "Baris " << i + 1 << " : ";
                for (int j = 0; j < 6; j++) {
                    if (kursi[i][j]) {
                        cout << "[x] ";
                    } else {
                        cout << "[0] ";
                    }
                }
                cout << endl;
            }
        } else if (pilihan = 2) {
            cout << "Masukkan nomor baris (1...5): ";
            cin >> baris;
            cout << "Masukkan nomor kolom (1...6): ";
            cin >> kolom;

            // validasi rentang
            if (baris < 1 || baris > 5 || kolom < 1 || kolom > 6) {
            cout << "Input tidak valid! Baris harus 1-5 dan kolom harus 1-6." << endl;
            } else if (kursi[baris - 1][kolom - 1]) {
                // Cek sudah terisi [x] 
                cout << "Maaf, kursi Baris " << baris << " Kolom " << kolom << " sudah terisi [x]." << endl;
            } else {
                kursi[baris - 1][kolom - 1] = true;
                cout << "Berhasil! Kursi Baris " << baris << " Kolom " << kolom << " berhasil dipesan." << endl;
            }
        } else if (pilihan == 0) {
            cout << "Terima kasih, program selesai." << endl;
        } else {
            cout << "Pilihan tidak valid! Pilih 1, 2, atau 0." << endl;
        }
        
    } while (pilihan != 0);

    return 0;
}
