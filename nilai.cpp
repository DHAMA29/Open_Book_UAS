
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, nilai;
    vector<int> data;

    cout << "Masukkan jumlah data: ";
    cin >> n;

    // Validasi jumlah data
    if (n <= 0) {
        cout << "Jumlah data tidak valid!";
        return 0;
    }

    // Memasukkan nilai mahasiswa
    cout << "Masukkan nilai:\n";

    for (int i = 0; i < n; i++) {
        cin >> nilai;
        data.push_back(nilai);
    }

    // Menghapus nilai duplikat
    for (int i = 0; i < data.size() - 1; i++) {
        if (data[i] == data[i + 1]) {
            data.erase(data.begin() + i + 1);
            i--;
        }
    }

    // Menampilkan hasil
    cout << "\n===== HASIL PENGELOLAAN NILAI =====\n";

    cout << "\nNilai unik:\n";

    for (int i = 0; i < data.size(); i++) {
        cout << data[i] << " ";
    }

    // Menghitung jumlah nilai unik >= 75
    int jumlahLulus = 0;

    for (int i = 0; i < data.size(); i++) {
        if (data[i] >= 75) {
            jumlahLulus++;
        }
    }

    // Menampilkan statistik
    cout << "\n\nJumlah nilai unik: " << data.size();
    cout << "\nNilai terkecil: " << data.front();
    cout << "\nNilai terbesar: " << data.back();
    cout << "\nNilai >= 75: " << jumlahLulus;

    // Menentukan status data
    if (data.size() == 1) {
        cout << "\nStatus: Hanya ada satu nilai unik";
    } else {
        cout << "\nStatus: Data berhasil diproses";
    }

    return 0;
}
