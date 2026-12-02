#include <iostream>
#include <vector>
#include <cctype>
#include <algorithm>
using namespace std;

struct tabel {
    int id;
    string judul;
    string pengarang;
    string penerbit;
    bool status;
};

// Fungsi untuk mencetak daftar pilihan menu
void pilihanMenu() {
    cout << "\nPilihan menu:" << endl;
    cout << "\t1. Lihat tabel (T)" << endl;
    cout << "\t2. Lihat pinjaman saya (S)" << endl;
    cout << "\t3. Pinjam buku (P)" << endl;
    cout << "\t4. Kembalikan buku (K)" << endl;
    cout << "\t5. Keluar (L)" << endl;
}

// Fungsi untuk mencetak daftar buku
void pilihT(const vector<tabel>& dataBuku) {
    cout << "Daftar buku" << endl;
    cout << "ID | Judul        | Pengarang      | Penerbit   | Status" << endl;
    cout << "------------------------------------------------------------------" << endl;
    for (const tabel& x : dataBuku) {
        cout << x.id << "  | " << x.judul << "       | " << x.pengarang << "     | " << x.penerbit << "  | " << x.status << endl;
    }
}

// Fungsi untuk mencetak buku yang sedang dipinjam
void pilihS(const vector<tabel>& pinjamanSaya) {
    cout << "Daftar Buku Yang Sedang Dipinjam" << endl;
    if (pinjamanSaya.empty()) {
        cout << "Tidak ada buku yang sedang dipinjam." << endl;
    } else {
        cout << "Sedang meminjam buku: " ;
        for (const tabel& x : pinjamanSaya) {
            cout << x.id << ", ";
        }
        cout << endl;
    }
}

void pinjamBuku(vector<tabel>& dataBuku, vector<tabel>& pinjamanSaya) {
    if (pinjamanSaya.size() >= 2) {
        cout << "Anda sudah meminjam 2 buku, tidak bisa meminjam lagi" << endl;
        return;
    }

    int idCari;
    cout << "Tulis id buku yang ingin dipinjam: ";
    cin >> idCari;

    bool ditemukan = false;
    for (auto& buku : dataBuku) {
        if (buku.id == idCari) {
            ditemukan = true;
            if (buku.status == false) {
                cout << "Buku tidak tersedia untuk dipinjam." << endl;
            } else {
                buku.status = false;
                pinjamanSaya.push_back(buku);
                cout << "Mohon maaf buku sedang dipinjam" << endl;
            }
            break;
        }
    }

    if (!ditemukan) {
        cout << "ID buku tidak tersedia dalam daftar" << endl;
    }
}

void kembalikanBuku(vector<tabel>& dataBuku, vector<tabel>& pinjamanSaya) {
    if (pinjamanSaya.empty()) {
        cout << "Anda tidak memiliki pinjaman buku untuk dikembalikan." << endl;
        return;
    }

    int idCari;
    cout << "Masukkan id buku yang akan dikembalikan: ";
    cin >> idCari;

    bool ditemukan = false;
    for (auto it = pinjamanSaya.begin(); it != pinjamanSaya.end(); ++it) {
        if (it->id == idCari) {
            ditemukan = true;
            for (auto& buku : dataBuku) {
                if (buku.id == idCari) {
                    buku.status = true;
                    break;
                }
            }
            pinjamanSaya.erase(it);
            cout << "anda telah berhasil mengembalikan buku" << endl;
            break;
        }
    }

    if (!ditemukan) {
        cout << "ID buku tidak ditemukan dalam daftar pinjaman Anda." << endl;
    }
}

int main() {
    cout << "Selamat datang di perpustakaan sekolah!" << endl;
    vector<tabel> dataBuku = {
        {1, "judul1", "pengarang1", "penerbit1", true},
        {2, "judul2", "pengarang2", "penerbit2", false},
        {3, "judul3", "pengarang3", "penerbit3", true},
        {4, "judul4", "pengarang4", "penerbit4", false}
    };

    vector<tabel> pinjamanSaya;
    for (const tabel& p : dataBuku) {
        if (p.status == false) {
            pinjamanSaya.push_back(p);
        }
    }
    
    char p;

    do {
        pilihanMenu();
        cout << "Your input: ";
        cin >> p;
        p = toupper(p);

        switch (p) {
            case 'T':
                pilihT(dataBuku);
                break;
            case 'S':
                pilihS(pinjamanSaya);
                break;
            case 'P':
                pinjamBuku(dataBuku, pinjamanSaya);
                break;
            case 'K':
                kembalikanBuku(dataBuku, pinjamanSaya);
                break;
            case 'L':
                cout << "Program ditutup, terima kasih" << endl;
                break;
            default:
                cout << "Invalid input, sistem menampilkan pilihan menu" << endl;
                break;
        }
    } while (p != 'L');

    return 0;
}
