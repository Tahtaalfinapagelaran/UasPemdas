#include <iostream>
using namespace std;

int main() {
    int jumlah, jantan = 0, betina = 0;
    char jenis;

    cout << "=== PENDATAAN POPULASI SAPI ===\n\n";
    cout << "Masukkan jumlah sapi yang ingin didata: ";
    cin >> jumlah;

    for (int i = 1; i <= jumlah; i++) {
        cout << "\nSapi ke-" << i << " (L = Jantan, P = Betina) (L/P): ";
        cin >> jenis;

        if (jenis == 'L' || jenis == 'l') {
            jantan++;
        }
        else if (jenis == 'P' || jenis == 'p') {
            betina++;
        }
        else {
            cout << "Input tidak valid, tidak dihitung!\n";
            i--; // ulangi input sapi ke-i
        }
    }

    cout << "\n===============================\n";
    cout << "Total Sapi Jantan : " << jantan << endl;
    cout << "Total Sapi Betina : " << betina << endl;
    cout << "Total Populasi    : " << jantan + betina << endl;

    return 0;
}
