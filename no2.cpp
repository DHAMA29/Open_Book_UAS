#include <iostream>
#include <algorithm>
using namespace std;


void hitung(int N, int A[]) {

    sort(A, A + N);

    int minimum = A[0] + A[1];
    int maksimum = A[N-1] + A[N-2];

    cout << " Hasil minimum :" << minimum << endl;
    cout << " Hasil maksimum : " << maksimum << endl;
    
    
}



int main() {
    
    int N;
    cout << "masukkan N : ";
    cin >> N;

    int A[N];

    for (int i = 0; i < N; i++)
    {
        cout << "Masukkan Angka ke-" << i + 1 << " :" ;
        cin >> A[i];
    }



    //menggunakan function
    hitung(N , A);



    //menggunakan biasa no function
  //  sort(A, A + N);

    // int minimum = A[0] + A[1];
    // int maksimum = A[N-1] + A[N-2];

    // cout << "Minimum Sum : " << minimum << endl;
    // cout << "Maksimum Sum : " << maksimum << endl;



    


    return 0;
}