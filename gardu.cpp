
#include <iostream>
using namespace std;

int main() {
    int n;
    int A[100];
    int total = 0;

    cout << "Jumlah gardu: ";
    cin >> n;

    if (n < 2 || n > 100) {
        cout << "Jumlah gardu tidak valid!";
        return 0;
    }

    // Input data gardu
    for (int i = 0; i < n; i++) {
        cout << "Distribusi gardu " << i + 1 << ": ";
        cin >> A[i];

        total += A[i];
    }

    // Sorting Bubble Sort
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (A[j] > A[j + 1]) {
                int temp = A[j];
                A[j] = A[j + 1];
                A[j + 1] = temp;
            }
        }
    }

    // Menghitung minimum dan maksimum
    int minimum = A[0] + A[1];
    int maksimum = A[n - 1] + A[n - 2];

    // Menghitung rata-rata
    double rata = (double) total / n;

    // Output
    cout << "\n=== HASIL ANALISIS GARDU ===\n";

    cout << "Data setelah sorting: ";

    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }

    cout << "\nJumlah dua gardu terkecil: " << minimum;
    cout << "\nJumlah dua gardu terbesar: " << maksimum;
    cout << "\nRata-rata distribusi: " << rata << " MW";

    if (rata >= 100) {
        cout << "\nStatus: Distribusi tinggi";
    } else {
        cout << "\nStatus: Distribusi rendah";
    }

    return 0;
}
