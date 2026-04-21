#include <iostream>
using namespace std;

int main() {
    int hrg, dp, minDP, persen, tenor, admin = 0;
    float bunga = 0, pokok, tBunga, total, angsur;

    cout << "Billi Jaya Cell\n";

    cout << "masukkan harga hp : ";
    cin >> hrg;

    if (hrg < 1000000) {
        cout << "harga minimal 1000000";
        return 0;
    }

    cout << "masukkan dp : ";
    cin >> dp;

    minDP = hrg * 25 / 100;

    if (dp < minDP) {
        cout << "dp minimal rp " << minDP;
        return 0;
    }

    persen = dp * 100 / hrg;

    if (persen == 100) {
        bunga = 0;
        admin = 0;
    }
    else if (persen >= 61) {
        bunga = 0.5;
        admin = 0;
    }
    else if (persen >= 41) {
        bunga = 1.5;
        admin = 0;
    }
    else {
        bunga = 2.5;
        admin = 50000;
    }

    do {
        cout << "masukkan tenor : ";
        cin >> tenor;

        // APA cek tenor
        if (tenor % 3 != 0)
            cout << "harus kelipatan 3\n";

    } while (tenor % 3 != 0);

    pokok = (hrg - dp) + admin;
    tBunga = pokok * bunga / 100 * tenor;
    total = pokok + tBunga;
    angsur = total / tenor;

    cout << "\nhasil kredit\n";
    cout << "harga   : " << hrg << endl;
    cout << "dp      : " << dp << endl;
    cout << "admin   : " << admin << endl;
    cout << "bunga   : " << bunga << "%\n";
    cout << "total   : " << total << endl;
    cout << "per bln : " << angsur << endl;

    return 0;
