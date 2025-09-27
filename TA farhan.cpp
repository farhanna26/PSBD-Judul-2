#include <iostream>
using namespace std;

struct Mahasiswa {
    char nama[50];
    int nilai;
};

int main() {
    int n;
    Mahasiswa mhs[1005];

    cout << "Masukkan jumlah mahasiswa: ";
    cin >> n;

    cout << "Masukkan nama dan nilai mahasiswa:\n";
    for (int i = 0; i < n; i++) {
        cout << "Mahasiswa " << i + 1 << ":\n";
        cout << "Nama  : ";
        cin >> mhs[i].nama;
        cout << "Nilai : ";
        cin >> mhs[i].nilai;
    }

    // Insertion Sort berdasarkan nilai (descending)
    for (int i = 1; i < n; i++) {
        Mahasiswa temp = mhs[i];
        int j = i - 1;
        while (j >= 0 && mhs[j].nilai < temp.nilai) {
            mhs[j + 1] = mhs[j];
            j--;
        }
        mhs[j + 1] = temp;
    }

    cout << "\nData mahasiswa setelah diurutkan berdasarkan nilai (descending):\n";
    for (int i = 0; i < n; i++) {
        cout << mhs[i].nama << " - " << mhs[i].nilai << endl;
    }

    return 0;
}
