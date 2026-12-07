#include <iostream>
#include <cstddef>
using namespace std;

bool palindrom(string kata){

        int n = kata.length();

        for (int i = 0; i < n; i++)
        {
            kata[i] = tolower(kata[i]);
        }

        for (int i = 0; i < n/2; i++)
        {
            if (kata[i] != kata[n - i - 1])
            {
                return false;
            }
            
        }

        return true;
        
        
}



int main(){

    string kata;
    cout << "masukkan kata : " ;
    cin >> kata ;

    if (palindrom(kata))
    {
        cout<< "palindrom";
    }else
    {
        cout << "bukan " ;
    }
    
    


}