#include <iostream>
using namespace std;

int main() {
    string ukuran;
    char kelamin;
    int harga = 0;

        cout << "=== DATA SAPI ===\n\n";

        cout << "Pilih ukuran sapi (kecil/sedang/besar): ";
        cin >> ukuran;

        cout << "Pilih jenis kelamin (L = Jantan, P = Betina)(L/P): ";
        cin >> kelamin;

        if (ukuran == "kecil") {
            if (kelamin == 'P' || kelamin == 'p') harga = 7000000;
            else if (kelamin == 'L' || kelamin == 'l') harga = 7500000;
            else { cout << "Jenis kelamin tidak valid!\n";}
        }
        else if (ukuran == "sedang") {
            if (kelamin == 'P' || kelamin == 'p') harga = 12000000;
            else if (kelamin == 'L' || kelamin == 'l') harga = 15000000;
            else { cout << "Jenis kelamin tidak valid!\n";}
        }
        else if (ukuran == "besar") {
            if (kelamin == 'P' || kelamin == 'p') harga = 16000000;
            else if (kelamin == 'L' || kelamin == 'l') harga = 21000000;
            else { cout << "Jenis kelamin tidak valid!\n";}
        }
        else {
            cout << "Ukuran tidak valid!\n";
        }

        cout << "Harga sapi = Rp " << harga << endl;

    return 0;
}
