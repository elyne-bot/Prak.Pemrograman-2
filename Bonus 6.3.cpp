#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double A[3][3];

    cout << "Masukkan elemen matriks 3x3:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << "a[" << i+1 << "][" << j+1 << "]: ";
            cin >> A[i][j];
        }
    }

    // Hitung determinan
    double det =
        A[0][0]*(A[1][1]*A[2][2] - A[1][2]*A[2][1]) -
        A[0][1]*(A[1][0]*A[2][2] - A[1][2]*A[2][0]) +
        A[0][2]*(A[1][0]*A[2][1] - A[1][1]*A[2][0]);

    if (det == 0) {
        cout << "Matriks tidak memiliki invers (determinannya 0)." << endl;
        return 0;
    }

    // Hitung kofaktor
    double cof[3][3];
    cof[0][0] =  (A[1][1]*A[2][2] - A[1][2]*A[2][1]);
    cof[0][1] = -(A[1][0]*A[2][2] - A[1][2]*A[2][0]);
    cof[0][2] =  (A[1][0]*A[2][1] - A[1][1]*A[2][0]);
    cof[1][0] = -(A[0][1]*A[2][2] - A[0][2]*A[2][1]);
    cof[1][1] =  (A[0][0]*A[2][2] - A[0][2]*A[2][0]);
    cof[1][2] = -(A[0][0]*A[2][1] - A[0][1]*A[2][0]);
    cof[2][0] =  (A[0][1]*A[1][2] - A[0][2]*A[1][1]);
    cof[2][1] = -(A[0][0]*A[1][2] - A[0][2]*A[1][0]);
    cof[2][2] =  (A[0][0]*A[1][1] - A[0][1]*A[1][0]);

    // Transpose kofaktor → adjoint
    double adj[3][3];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            adj[i][j] = cof[j][i];
        }
    }

    // Hitung invers = adjoint / determinan
    double inv[3][3];
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            inv[i][j] = adj[i][j] / det;
        }
    }

    // Tampilkan hasil
    cout << "\nInvers matriksnya adalah:" << endl;
    cout << fixed << setprecision(2);
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << setw(10) << inv[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
