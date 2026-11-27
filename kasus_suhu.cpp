#include <iostream>
using namespace  std;

int main() {
   int T;
   // Membaca input langsung tanpa prompt text
   cin >> T;

   // Evaluasi kondisi batas (Boundary Check: T > 30)
   if (T > 30) {
      cout << "PERINGARAN PANAS" << endl;
   } else {
      cout << "SUHU AMAN" << endl;
   }

   return 0;
}