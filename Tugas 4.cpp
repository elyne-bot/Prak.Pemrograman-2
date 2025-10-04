#include <iostream>
#include <vector>
#include <string>
#include <map>
#include <limits>
using namespace std;

using pii = pair<string,int>;

// 1. Hapus semua entri dengan harga <= 0
void bersihkan(vector<pii>& v) {
    vector<pii> hasil;
    for (auto &x : v) {
        if (x.second > 0) hasil.push_back(x);
    }
    v = hasil;
}

// 2. Jika ada nama barang sama, pertahankan harga terakhir
void hapusDuplikat(vector<pii>& v) {
    map<string,int> terakhir;
    for (auto &x : v) {
        terakhir[x.first] = x.second; // timpa harga lama dengan yang baru
    }
    v.clear();
    for (auto &x : terakhir) {
        v.push_back({x.first, x.second});
    }
}

// 3. Cetak jumlah barang unik, harga minimum, maksimum, dan rata-rata
void ringkasan(const vector<pii>& v) {
    if (v.empty()) {
        cout << "Tidak ada data setelah diproses.\n";
        return;
    }

    int minHarga = numeric_limits<int>::max();
    int maxHarga = numeric_limits<int>::min();
    double total = 0;

    cout << "\nData akhir:\n";
    for (auto &x : v) {
        cout << x.first << " : " << x.second << endl;
        total += x.second;
        if (x.second < minHarga) minHarga = x.second;
        if (x.second > maxHarga) maxHarga = x.second;
    }

    double rata = total / v.size();
    cout << "\nJumlah barang unik : " << v.size() << endl;
    cout << "Harga minimum      : " << minHarga << endl;
    cout << "Harga maksimum     : " << maxHarga << endl;
    cout << "Rata-rata harga    : " << rata << endl;
}

int main() {
    vector<pii> data = {
        {"apel",2000},{"jeruk",1500},{"apel",-100},
        {"mangga",3000},{"jeruk",1500},{"pisang",0},
        {"apel",2500},{"mangga",3000}
    };

    bersihkan(data);
    hapusDuplikat(data);
    ringkasan(data);
    return 0;
}
