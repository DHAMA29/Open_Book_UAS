#include <iostream>
#include <vector>
using namespace std;

 int main() {
    int n, kode ;
    vector<int> barang;

    cout << "masukkan jumlah barang: ";
    cin >> n;

    //masukkin ke vector
    for (int i = 0; i < n; i++)
    {
        cin >> kode ;
        barang.push_back(kode);
    }

    //hapus kode duplikat
    for (int i = 0; i < barang.size() - 1; i++)
    {
        if (barang[i] == barang[i+1])
        {
            barang.erase(barang.begin() + i + 1);
            i--;
        }
        
    }

    cout << "\nDaftar kode barang : \n";

    for (int i = 0; i < barang.size(); i++)
    {
        cout << barang[i] << " ";
    }

    cout << " jumlah kode unik" << barang.size();

    return 0;
}




//hackerank code

// #include <iostream>
// #include <vector>
// using namespace std;

// int main() {
//     int n, nilai;
//     vector<int> data;

//     cin >> n;

//     for (int i = 0; i < n; i++) {
//         cin >> nilai;
//         data.push_back(nilai);
//     }

//     for (int i = 0; i < data.size() - 1; i++) {
//         if (data[i] == data[i + 1]) {
//             data.erase(data.begin() + i + 1);
//             i--;
//         }
//     }

//     for (int i = 0; i < data.size(); i++) {
//         cout << data[i];

//         if (i < data.size() - 1) {
//             cout << " ";
//         }
//     }

//     return 0;
// }