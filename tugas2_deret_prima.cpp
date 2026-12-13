#include <iostream>
using namespace std;

int main() {
    int M;
    int jumlah = 0;

    cin >> M;

    cout << "Deret Prima : ";

    for (int i = 2; i <= M; i++) {
        bool prima = true;

        for (int j = 2; j < i; j++) {
            if (i % j == 0) {
                prima = false;
                break;
            }
        }

        if (prima) {
            cout << i << " ";
            jumlah += i;
        }
    }

        cout << endl;
        cout << "Jumlah Deret Prima: " << jumlah;
        return 0;
}
