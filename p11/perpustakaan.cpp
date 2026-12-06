// Perpustakaan Mini: contoh studi kasus mengikuti rancangan.md (top-down, 8 fungsi, 2 tingkat).
#include <iostream>
#include <string>

using namespace std;

const int MAKS_BUKU = 10;

// Tingkat 1: sub-masalah yang dipanggil main
void tampilkanDaftar(const string judul[], const string pengarang[], const bool tersedia[], int jumlah);
void pinjamBuku(const string judul[], bool tersedia[], int jumlah);
void kembalikanBuku(const string judul[], bool tersedia[], int jumlah);
void cariJudul(const string judul[], const bool tersedia[], int jumlah);
// Tingkat 2: pembantu
int bacaBulat(string label, int bawah, int atas);
int hitungTersedia(const bool tersedia[], int jumlah);
bool cocokJudul(string judul, string kata);

int main() {
    string judul[MAKS_BUKU] = {"Algoritma", "Basis Data", "Jaringan Komputer", "Struktur Data", "Pemrograman C++"};
    string pengarang[MAKS_BUKU] = {"Munir", "Silberschatz", "Tanenbaum", "Weiss", "Stroustrup"};
    bool tersedia[MAKS_BUKU] = {true, true, true, true, true};
    int jumlah_buku = 5;

    int pilihan = 0;
    do {
        cout << "\n=== Perpustakaan Mini ===\n";
        cout << "1. Daftar buku\n";
        cout << "2. Pinjam buku\n";
        cout << "3. Kembalikan buku\n";
        cout << "4. Cari judul\n";
        cout << "0. Selesai\n";
        pilihan = bacaBulat("Pilihan", 0, 4);

        switch (pilihan) {
            case 1: tampilkanDaftar(judul, pengarang, tersedia, jumlah_buku); break;
            case 2: pinjamBuku(judul, tersedia, jumlah_buku); break;
            case 3: kembalikanBuku(judul, tersedia, jumlah_buku); break;
            case 4: cariJudul(judul, tersedia, jumlah_buku); break;
            default: cout << "Perpustakaan ditutup.\n";
        }
    } while (pilihan != 0);
    return 0;
}

// Mencetak daftar buku bernomor beserta status, lalu banyaknya buku tersedia.
void tampilkanDaftar(const string judul[], const string pengarang[], const bool tersedia[], int jumlah) {
    cout << "\nNo  Judul                Pengarang      Status\n";
    for (int i = 0; i < jumlah; i++) {
        string j = judul[i], p = pengarang[i];
        j.resize(19, ' ');
        p.resize(13, ' ');
        cout << (i + 1 < 10 ? " " : "") << i + 1 << "  " << j << "  " << p << "  "
             << (tersedia[i] ? "tersedia" : "dipinjam") << "\n";
    }
    cout << "Tersedia: " << hitungTersedia(tersedia, jumlah) << " dari " << jumlah << " buku\n";
}

// Memilih satu buku lalu menandainya dipinjam (ditolak bila sedang dipinjam).
void pinjamBuku(const string judul[], bool tersedia[], int jumlah) {
    int nomor = bacaBulat("Nomor buku dipinjam (0 batal)", 0, jumlah);
    if (nomor == 0) return;
    int i = nomor - 1;
    if (!tersedia[i]) {
        cout << judul[i] << " sedang dipinjam.\n";
    } else {
        tersedia[i] = false;
        cout << "Berhasil meminjam " << judul[i] << ".\n";
    }
}

// Memilih satu buku lalu menandainya tersedia lagi (ditolak bila memang tersedia).
void kembalikanBuku(const string judul[], bool tersedia[], int jumlah) {
    int nomor = bacaBulat("Nomor buku dikembalikan (0 batal)", 0, jumlah);
    if (nomor == 0) return;
    int i = nomor - 1;
    if (tersedia[i]) {
        cout << judul[i] << " tidak sedang dipinjam.\n";
    } else {
        tersedia[i] = true;
        cout << "Berhasil mengembalikan " << judul[i] << ".\n";
    }
}

// Mencetak semua buku yang judulnya memuat satu kata kunci.
void cariJudul(const string judul[], const bool tersedia[], int jumlah) {
    string kata;
    cout << "Kata kunci: ";
    cin >> kata;
    int ketemu = 0;
    for (int i = 0; i < jumlah; i++) {
        if (cocokJudul(judul[i], kata)) {
            cout << i + 1 << ". " << judul[i] << " (" << (tersedia[i] ? "tersedia" : "dipinjam") << ")\n";
            ketemu++;
        }
    }
    if (ketemu == 0) cout << "Tidak ada judul yang cocok.\n";
}

// Pembacaan aman bilangan bulat dalam rentang bawah..atas.
int bacaBulat(string label, int bawah, int atas) {
    int n = 0;
    cout << label << ": ";
    cin >> n;
    while (cin.fail() || n < bawah || n > atas) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Harus bilangan bulat " << bawah << " sampai " << atas << ". " << label << ": ";
        cin >> n;
    }
    return n;
}

// Banyaknya buku yang berstatus tersedia.
int hitungTersedia(const bool tersedia[], int jumlah) {
    int banyak = 0;
    for (int i = 0; i < jumlah; i++) {
        if (tersedia[i]) banyak++;
    }
    return banyak;
}

// Benar bila kata ada di dalam judul (huruf besar/kecil diabaikan).
bool cocokJudul(string judul, string kata) {
    for (char &c : judul) c = (char)tolower((unsigned char)c);
    for (char &c : kata) c = (char)tolower((unsigned char)c);
    return judul.find(kata) != string::npos;
}
