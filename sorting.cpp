
#include <iostream>
using namespace std;

int main() {
    int n, A[100];

    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    // Sorting dari kecil ke besar
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (A[j] > A[j + 1]) {
                int temp = A[j];
                A[j] = A[j + 1];
                A[j + 1] = temp;
            }
        }
    }

    int minimum = A[0] + A[1];
    int maksimum = A[n - 1] + A[n - 2];

    cout << minimum << endl;
    cout << maksimum << endl;

    return 0;
}
