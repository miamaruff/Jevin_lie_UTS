#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int jumlahKendaraan;

    cout << "Jumlah Kendaraan: ";
    cin >> jumlahKendaraan;

    vector<string> platNomor(jumlahKendaraan);
    vector<int> lamaParkir(jumlahKendaraan);
    vector<int> biaya(jumlahKendaraan);
    vector<bool> dapatDiskon(jumlahKendaraan);

    for (int i = 0; i < jumlahKendaraan; i++) {
        cout << "\n--- Kendaraan ke-" << (i + 1) << " ---" << endl;

        cout << "Plat Nomor   : ";
        cin >> platNomor[i];

        cout << "Lama Parkir  : ";
        cin >> lamaParkir[i];

        int tarifJam = 3000; // Tarif flat Rp3.000/jam
        int totalBiaya = 0;

        if (lamaParkir[i] <= 2) {
            // 1-2 jam: total = tarif/jam saja
            totalBiaya = tarifJam;
        } else {
            // Lebih dari 2 jam: total = tarif/jam + (lama parkir - 2) x 2000
            totalBiaya = tarifJam + (lamaParkir[i] - 2) * 2000;
        }

        // Diskon 10% pada total apabila parkir lebih dari 5 jam
        if (lamaParkir[i] > 5) {
            totalBiaya -= totalBiaya * 0.10;
            dapatDiskon[i] = true;
        } else {
            dapatDiskon[i] = false;
        }

        biaya[i] = totalBiaya;
    }

    // Laporan per kendaraan
    cout << "\n=====LAPORAN PARKIR=====" << endl;

    int totalHariIni = 0;
    int totalKendaraanDiskon = 0;

    for (int i = 0; i < jumlahKendaraan; i++) {
        cout << "Kendaraan ke-" << (i + 1)                                                              << endl;
        cout << "  Nomor Plat    : " << platNomor[i]                                                    << endl;
        cout << "  Lama Parkir   : " << lamaParkir[i] << " jam"                                         << endl;
        cout << "  Total Biaya   : Rp" << biaya[i]                                                      << endl;
        cout << "  Status Diskon : " << (dapatDiskon[i] ? "Mendapatkan Diskon" : "Tidak Mendapat Diskon") << endl;
        cout << "----------------------------------------" << endl;

        totalHariIni += biaya[i];
        if (dapatDiskon[i]) totalKendaraanDiskon++;
    }

    // Laporan total hari ini
    cout << "\n=====TOTAL PENDAPATAN HARI INI=====" << endl;
    cout << "Total Pendapatan : Rp" << totalHariIni << endl;

    return 0;
}