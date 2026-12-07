#include <iostream>
#include <cstddef>
using namespace std;


   bool palindrom(string kata){
      
      int n = kata.length();


      //agar huruf K besar terbaca jika yang lainnya kecil
      for (int i = 0; i < n; i++)
      {
         kata[i] = tolower(kata[i]);
      }
      


      for (int  i = 0; i < n/2; i++)
      {
         if (kata[i] != kata[n-1-i])
         {
            return false;
         }
         
      }
      return true;
   }


 int main() {

   string kata;
   cout << "Masukkan Kata : " << endl ;
   cin >> kata;

   if (palindrom(kata))
   {
      cout << "Palindrom";
   }else
   {
      cout << "bukan";
   }
   
   










    
   // string kata;
   // cout << "masukkan kata" << endl;
   // cin >> kata ;

   // if (palindrom(kata))
   // {
   //    cout << "palindrom";
   // }
   // else
   // {
   //    cout << "bukan ";
      
   // }
   
   


}