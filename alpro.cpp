
#include <iostream>
using namespace std;

int main() {

    // 1. Deklarasi variabel
    char kartu[10];
    int jumlah[4] = {0, 0, 0, 0};

    // 2. Input 10 kartu
    cout << "=== PERMAINAN HIASAN KELERENG ===\n";
    cout << "Masukkan 10 simbol kartu (H C D S):\n";

    for (int i = 0; i < 10; i++) {
        cin >> kartu[i];

        if (kartu[i] == 'H') {
            jumlah[0]++;
        }
        else if (kartu[i] == 'C') {
            jumlah[1]++;
        }
        else if (kartu[i] == 'D') {
            jumlah[2]++;
        }
        else if (kartu[i] == 'S') {
            jumlah[3]++;
        }
        else {
            cout << "Simbol kartu tidak valid!\n";
            return 0;
        }
    }

    // 3. Menampilkan jumlah setiap warna
    cout << "\n=== JUMLAH KARTU ===\n";
    cout << "Hati     : " << jumlah[0] << endl;
    cout << "Keriting : " << jumlah[1] << endl;
    cout << "Wajik    : " << jumlah[2] << endl;
    cout << "Sekop    : " << jumlah[3] << endl;

    // 4. Deklarasi hasil terbaik
    int maksimal = 0;
    int polaTerbaik[3] = {-1, -1, -1};

    // 5. Mencoba semua kemungkinan urutan
    for (int i = 0; i < 4; i++) {

        for (int j = 0; j < 4; j++) {

            for (int k = 0; k < 4; k++) {

                // Memastikan tiga warna berbeda
                if (i != j && i != k && j != k) {

                    // 6. Menyalin jumlah kartu
                    int sisa[4];

                    for (int x = 0; x < 4; x++) {
                        sisa[x] = jumlah[x];
                    }

                    // Menentukan pola warna
                    int pola[3] = {i, j, k};

                    int panjang = 0;
                    int posisi = 0;

                    // 7. Membuat hiasan
                    while (sisa[pola[posisi % 3]] > 0) {

                        int warna = pola[posisi % 3];

                        sisa[warna]--;

                        panjang++;
                        posisi++;
                    }

                    // 8. Mencari panjang maksimal
                    if (panjang > maksimal) {

                        maksimal = panjang;

                        polaTerbaik[0] = i;
                        polaTerbaik[1] = j;
                        polaTerbaik[2] = k;
                    }

                }
            }
        }
    }

    // 9. Menampilkan hasil akhir
    cout << "\n=== HASIL PERMAINAN ===\n";

    if (maksimal < 3) {
        cout << "Tidak dapat membuat hiasan minimal 3 kelereng.\n";
    }
    else {

        cout << "Pola terbaik: ";

        for (int i = 0; i < 3; i++) {

            if (polaTerbaik[i] == 0) {
                cout << "H ";
            }
            else if (polaTerbaik[i] == 1) {
                cout << "C ";
            }
            else if (polaTerbaik[i] == 2) {
                cout << "D ";
            }
            else {
                cout << "S ";
            }
        }

        cout << "\nHiasan: ";

        for (int i = 0; i < maksimal; i++) {

            int warna = polaTerbaik[i % 3];

            if (warna == 0) cout << "H ";
            else if (warna == 1) cout << "C ";
            else if (warna == 2) cout << "D ";
            else cout << "S ";
        }

        cout << "\nPanjang maksimal: " << maksimal << endl;
    }

    return 0;
}
