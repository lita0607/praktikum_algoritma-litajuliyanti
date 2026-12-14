#include <iostream>
using namespace std;

int main() {
    int N;

    do {
        cout << "Masukan ukuran bingkai N (ketik 0 untuk keluar): ";
        cin >> N;

        if (N < 0) {
            cout << "Ukuran tidak boleh negati!" << endl;
        } else if (N > 0) {
            for (int i = 1; i <= N; i++) {
                for (int j = 1; j <= N; j++) {
                    if (i == 1 || i == N || j == 1 || j == N) {
                        cout << "* ";
                    } else {
                        cout << " ";
                    }
                }
                cout << endl;
            }
        }
    } while (N != 0);

    cout << "Program selesai. Terima kasih!" << endl;
    return 0;
}
