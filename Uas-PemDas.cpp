#include <iostream>
using namespace std;

int main() {
    char jenis;
    float berat;

    cout << "=== CEK STATUS BERAT BADAN SAPI ===\n\n";
    cout << "Masukkan jenis sapi (L = Jantan, P = Betina) (L/P): ";
    cin >> jenis;

    cout << "Masukkan berat sapi (kg) : ";
    cin >> berat;

    if (jenis == 'L' || jenis == 'l') {
        
        if (berat < 250) {
            cout << "Status : Berat sapi jantan kurang / perlu tambahan pakan.\n";
        }
        else if (berat >= 250 && berat <= 450) {
            cout << "Status : Berat sapi jantan IDEAL!\n";
        }
        else {
            cout << "Status : Berat sapi jantan berlebih, kurangi pakan.\n";
        }
    }
    else if (jenis == 'P' || jenis == 'p') {
        
        if (berat < 200) {
            cout << "Status : Berat sapi betina kurang / perlu tambahan pakan.\n";
        }
        else if (berat >= 200 && berat <= 300) {
            cout << "Status : Berat sapi betina IDEAL!\n";
        }
        else {
            cout << "Status : Berat sapi betina berlebih, kurangi pakan.\n";
        }
    }
    else {
        cout << "Input jenis sapi tidak valid!\n";
    }

    return 0;
}
