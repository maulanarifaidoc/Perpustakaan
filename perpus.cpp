#include <iostream>
#include <vector>
#include <cctype> // Diperlukan untuk fungsi toupper()
using namespace std;

struct tabel {
    int id;
    string judul;
    string pengarang;
    string penerbit;
    int tersedia;
};

void pilihanMenu() {
    cout << "Pilihan menu:" << endl;
    cout << "1. Lihat tabel (T)" << endl;
    cout << "2. Lihat pinjaman saya (S)" << endl;
    cout << "3. Pinjam buku (P)" << endl;
    cout << "4. Kembalikan buku (K)" << endl;
}

void pilihT() {
    vector<tabel> dataBuku = {
        {1, "Nusantara", "Adit ", "CT Pustaka", 2},
        {2, "Batuhitam", "Bagus", "Gemilang  ", 3},
        {3, "Lenteraem", "Ahmad", "Lestari   ", 1}
    };
    
    cout << "\nDAFTAR BUKU PERPUSTAKAAN" << endl;
    for (const tabel& x : dataBuku) {
        cout << x.id << " | " << x.judul << "  | " << x.pengarang << " | " << x.penerbit << " | " << x.tersedia << endl;
    }
}

int main() {
    char p;
    cout << "Selamat datang di perpustakaan sekolah!" << endl;
    do {
        pilihanMenu();
        cout << "Your input: ";
        cin >> p;
        p = toupper(p);

        switch (p)
        {
        case 'T':
            pilihT();
            break;
        case 'S':
            cout << "Fitur lihat pinjaman belum tersedia." << endl;
            break;
        case 'P':
            cout << "Fitur pinjam buku belum tersedia." << endl;
            break;
        case 'K':
            cout << "Fitur kembalikan buku belum tersedia." << endl;
            break;
        case 'L':
            cout << "Terima kasih telah berkunjung!" << endl;
            break;
        default:
            cout << "Pilihan tidak valid. Silakan coba lagi." << endl;
            break;
        }

        cout << endl;
    } while (p != 'L'); 

    return 0;
}