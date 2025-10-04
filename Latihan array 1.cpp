#include <iostream>
 using namespace std;
 
 //untuk menentukan jumlah bilangan yang akan dimasukkan
 int main() {
 cout<< "Masukkan jumlah bilangan:"<<endl;
 int n; cin >> n;
 
 //untuk memasukkan bilangan yang akan di identifikasi
 int arr[100];
 cout<< "Masukkan bilangan:"<<endl;
 for (int i = 0; i < n; i++) cin >> arr[i];
 
 //menentukan bilangan terbesar
 int mx = arr[0];
 cout<< "Bilangan terbesar:"<<endl;
 for (int i = 1; i < n; i++) if (arr[i] > mx) mx = arr[i];
 cout << mx << "\n";
 return 0;
 }
