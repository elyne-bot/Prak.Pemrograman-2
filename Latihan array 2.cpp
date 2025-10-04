 #include <iostream>
 using namespace std;
 
 int main() {
    int R, C;
    cout<<"Masukkan jumlah baris:"<<endl;
    cin >> R >> C;          // input jumlah baris dan kolom
    int m[10][10];          //ukuram kolom maks 10x10
 
 //input matriks
 cout << "Masukkan elemen matriks (" << R << "x" << C << "):" << endl;
 for (int r=0;r<R;r++) 
    for(int c=0;c<C;c++) 
        cin >> m[r][c];
        
 cout<<"Hasil jumlah tiap baris"<<endl;
 for (int r=0;r<R;r++) {    //hitung jumlah tiap baris
    int s=0;
    for(int c=0;c<C;c++) 
        s = s + m[r][c];
    cout<<s<<"\n";
 }
    return 0;
}