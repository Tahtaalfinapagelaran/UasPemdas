#include <iostream>
using namespace std;

int main() {
    int hari, biayaPerHari = 25000;
    int sapi, totalBiaya;

    cout << "Masukkan jumlah hari pemeliharaan sapi: ";
    cin >> hari;

    cout << "Masukkan jumlah sapi yang dipelihara  : ";
    cin >> sapi;

    if (hari > 0 && sapi > 0) {
        totalBiaya = hari * biayaPerHari * sapi;

        cout << "\n=== HASIL PERHITUNGAN BIAYA ===\n\n";
        cout << "Lama pemeliharaan : " << hari << " hari\n";
        cout << "Jumlah sapi       : " << sapi << " ekor\n";
        cout << "Total biaya pakan : Rp " << totalBiaya << endl;
    }
    else {
        cout << "Tidak membutuhkan pakan. Biaya = Rp 0" << endl;
    }

    return 0;
}