#include <iostream>
#include <string>
using namespace std;

struct Buku {
    string id;
    string judul;
    string pengarang;
    string penerbit;
    bool tersedia;
    bool dipinjamSiswa;
};

void tampilkanTabel(const Buku daftarBuku[], int jumlahBuku) {
    cout << "\nID | JUDUL | PENGARANG | PENERBIT | TERSEDIA\n";
    cout << "------------------------------------------------------\n";

    for (int i = 0; i < jumlahBuku; i++) {
        cout << daftarBuku[i].id << " | "
             << daftarBuku[i].judul << " | "
             << daftarBuku[i].pengarang << " | "
             << daftarBuku[i].penerbit << " | "
             << (daftarBuku[i].tersedia ? "1" : "0") << endl;
    }
}

int main() {
    Buku daftarBuku[4] = {
        {"01", "judul1", "pengarang1", "penerbit1", true, false},
        {"02", "judul2", "pengarang2", "penerbit2", false, true},
        {"03", "judul3", "pengarang3", "penerbit3", false, false},
        {"04", "judul4", "pengarang4", "penerbit4", false, true}
    };

    const int jumlahBuku = 4;
    string nomorSiswa = "007";
    char pilihan;
    string idInput;
    bool berjalan = true;
    cout << "Selamat datang di perpustakaan sekolah!" << endl;

    while (berjalan) {

        cout << "\nPilihan menu:" << endl;
        cout << "1. Lihat tabel ('T')" << endl;
        cout << "2. Lihat peminjaman saya ('S')" << endl;
        cout << "3. Pinjam buku ('P')" << endl;
        cout << "4. Kembalikan buku ('K')" << endl;
        cout << "5. Keluar ('L')" << endl;
        cout << "Your input: ";

        cin >> pilihan ;
        cout << "\n";

        switch (pilihan) {
        case 'T':
        case 't':
            tampilkanTabel(daftarBuku, jumlahBuku);
            break;

        case 'S':
        case 's': {
            bool adaPinjaman = false;
            cout << "Nomor siswa " << nomorSiswa << " sedang meminjam buku ";
            for (int i = 0; i < jumlahBuku; i++) {
                if (daftarBuku[i].dipinjamSiswa) {
                    if (adaPinjaman) {
                        cout << ", ";
                    }
                    cout << daftarBuku[i].id;
                    adaPinjaman = true;
                }
            }
            if (!adaPinjaman) {
                cout << "Belum ada buku yang dipinjam.\n";
            }
            break;
        }

        case 'P':
        case 'p': {
            int jumlahPinjaman = 0;
            for (int i = 0; i < jumlahBuku; i++) {
                if (daftarBuku[i].dipinjamSiswa) {
                    jumlahPinjaman++;
                }
            }

            if (jumlahPinjaman >= 2) {
                cout << "Anda sudah meminjam 2 buku, tidak bisa meminjam lagi.\n";
                break;
            }

            cout << "\nTulis ID buku yang akan dipinjam: ";
            cin >> idInput;
            int posisi = -1;
            for (int i = 0; i < jumlahBuku; i++) {
                if (daftarBuku[i].id == idInput) {
                    posisi = i;
                    break;
                }
            }

            if (posisi == -1) {
                cout << "Mohon maaf buku " << idInput
                     << " tidak ada di dalam daftar.\n";
            } else if (!daftarBuku[posisi].tersedia) {
                cout << "Mohon maaf buku sedang dipinjam.\n";
            } else {
                daftarBuku[posisi].tersedia = false;
                daftarBuku[posisi].dipinjamSiswa = true;
                cout << "Siswa " << nomorSiswa
                     << " telah berhasil meminjam buku "
                     << idInput << ".\n";
            }
            break;
        }

        case 'K':
        case 'k': {
            cout << "\nTulis ID buku yang akan dikembalikan: ";
            cin >> idInput;
            int posisi = -1;
            for (int i = 0; i < jumlahBuku; i++) {
                if (daftarBuku[i].id == idInput) {
                    posisi = i;
                    break;
                }
            }

            if (posisi == -1) {
                cout << "Buku tidak ada di dalam daftar.\n";
            } else if (!daftarBuku[posisi].dipinjamSiswa) {
                cout << "Buku tersebut bukan pinjaman siswa "
                     << nomorSiswa << ".\n";
            } else {
                daftarBuku[posisi].tersedia = true;
                daftarBuku[posisi].dipinjamSiswa = false;
                cout << "Siswa " << nomorSiswa
                     << " telah berhasil mengembalikan buku "
                     << idInput << ".\n";
            }
            break;
        }

        case 'L':
        case 'l':
            berjalan = false;
            cout << "Terima kasih.\n";
            break;

        default:
            cout << "Pilihan tidak valid. Silakan pilih T, S, P, K, atau L.\n";
            break;
        }
    }
}