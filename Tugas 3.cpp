#include<iostream>
using namespace std;

// Fungsi menghitung jumlah elemen array
int sum(const int a[], int n) {
    int total = 0;
    for (int i = 0; i < n; i++) {
        total += a[i];
    }
    return total;
}

// Fungsi mencari nilai minimum
int minVal(const int a[], int n) {
    int minimum = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < minimum) {
            minimum = a[i];
        }
    }
    return minimum;
}

// Fungsi mencari nilai maksimum
int maxVal(const int a[], int n) {
    int maksimum = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > maksimum) {
            maksimum = a[i];
        }
    }
    return maksimum;
}

// Fungsi menghitung rata-rata
double mean(const int a[], int n) {
    return static_cast<double>(sum(a, n)) / n;
}

int main() {
    int n;
    cout << "Masukkan jumlah bilangan: ";
    cin >> n;

    int *data = new int[n];
    cout << "Masukkan " << n << " bilangan: ";
    for (int i = 0; i < n; i++) {
        cin >> data[i];
    }

    cout << "Jumlah     : " << sum(data, n) << endl;
    cout << "Minimum    : " << minVal(data, n) << endl;
    cout << "Maksimum   : " << maxVal(data, n) << endl;
    cout << "Rata-rata  : " << mean(data, n) << endl;

    delete[] data; // bebaskan memori
    return 0;
}
