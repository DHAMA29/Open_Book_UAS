
#include <iostream>
#include <algorithm>
using namespace std;

int main() {

    // 1. Data ukuran kaki anak
    int kaki[5] = {10, 11, 12, 10, 13};

    // 2. Data ukuran sepatu
    int sepatu[5] = {9, 11, 12, 11, 13};

    // 3. Mengurutkan ukuran kaki dan sepatu
    sort(kaki, kaki + 5);
    sort(sepatu, sepatu + 5);

    // 4. Deklarasi variabel
    int i = 0;
    int j = 0;
    int jumlah = 0;

    // 5. Proses pencocokan sepatu
    while (i < 5 && j < 5) {

        if (sepatu[j] < kaki[i]) {
            j++;
        }

        else if (sepatu[j] <= kaki[i] + 1) {
            cout << "Anak dengan ukuran kaki "
                 << kaki[i] << " mendapat sepatu ukuran "
                 << sepatu[j] << endl;

            jumlah++;
            i++;
            j++;
        }

        else {
            i++;
        }
    }

    // 6. Menampilkan hasil
    cout << "\n================================\n";
    cout << "Jumlah anak yang mendapat sepatu: "
         << jumlah << endl;
    cout << "Jumlah anak yang tidak mendapat sepatu: "
         << 5 - jumlah << endl;
    cout << "================================\n";

    return 0;
}




// #include <iostream>
// #include <algorithm>
// #include <vector>
// using namespace std;

// int main() {

//     // 1. Input jumlah anak
//     int n;
//     cout << "Masukkan jumlah anak: ";
//     cin >> n;

//     vector<int> kaki(n);

//     // 2. Input ukuran kaki anak
//     cout << "Masukkan ukuran kaki anak:\n";

//     for (int i = 0; i < n; i++) {
//         cin >> kaki[i];
//     }

//     // 3. Input jumlah sepatu
//     int m;
//     cout << "Masukkan jumlah sepatu: ";
//     cin >> m;

//     vector<int> sepatu(m);

//     // 4. Input ukuran sepatu
//     cout << "Masukkan ukuran sepatu:\n";

//     for (int i = 0; i < m; i++) {
//         cin >> sepatu[i];
//     }

//     // 5. Mengurutkan data
//     sort(kaki.begin(), kaki.end());
//     sort(sepatu.begin(), sepatu.end());

//     // 6. Deklarasi variabel
//     int i = 0;
//     int j = 0;
//     int jumlah = 0;

//     // 7. Proses pencocokan
//     while (i < n && j < m) {

//         if (sepatu[j] < kaki[i]) {
//             j++;
//         }

//         else if (sepatu[j] <= kaki[i] + 1) {

//             cout << "Anak ukuran kaki " << kaki[i]
//                  << " mendapat sepatu " << sepatu[j] << endl;

//             jumlah++;
//             i++;
//             j++;
//         }

//         else {
//             i++;
//         }
//     }

//     // 8. Output
//     cout << "\nJumlah maksimal anak yang mendapat sepatu: "
//          << jumlah << endl;

//     cout << "Anak yang belum mendapat sepatu: "
//          << n - jumlah << endl;

//     return 0;
// }
