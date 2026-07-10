#include <iostream>
using namespace std;

//kasus 2
int main() {

    //input
    int jamKerja;
    int upah = 10000; 
    int jamLembur = 0;
    int upahLembur;
    int upahRegular, totalLembur = 0, totalUpah;

    cout << "Masukkan Jam Kerja: ";
    cin >> jamKerja;

    //proses
    upahRegular = jamKerja * upah;

    if (jamKerja > 30) {
        jamLembur = jamKerja - 30;

        if (jamLembur >= 30)
            upahLembur = 5000;
        else
            upahLembur = 2500;

        totalLembur = jamLembur * upahLembur;
    }

    totalUpah = upahRegular + totalLembur;

    //output
    cout << "Upah Regular: " << upahRegular << endl;
    cout << "Jam Lembur: " << jamLembur << endl;
    cout << "Total Lembur: " << totalLembur << endl;
    cout << "Total Upah: " << totalUpah << endl;

    return 0;
}