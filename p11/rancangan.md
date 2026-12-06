# Rancangan Top-Down: Perpustakaan Mini

## 1. Masalah dan pengguna
Petugas perpustakaan mencatat peminjaman dan pengembalian buku, melihat daftar buku beserta
statusnya, dan mencari buku lewat kata di judul. Pengguna: satu petugas, satu komputer, terminal.
Selesai berarti: status berubah benar saat pinjam/kembali, daftar dan pencarian benar.

## 2. Data (larik sejajar, indeks sama = satu buku)
| Larik | Tipe | Isi | Berubah? |
|---|---|---|---|
| `judul[MAKS_BUKU]` | `string` | judul buku | tidak |
| `pengarang[MAKS_BUKU]` | `string` | nama pengarang | tidak |
| `tersedia[MAKS_BUKU]` | `bool` | true = ada di rak | ya |
| `jumlah_buku` | `int` | buku terpakai (5 dari 10) | tidak |

## 3. Bagan hierarki
```
main
 |- bacaBulat              (tingkat 2)
 |- tampilkanDaftar        (tingkat 1)
 |    |- hitungTersedia    (tingkat 2)
 |- pinjamBuku             (tingkat 1)
 |    |- bacaBulat
 |- kembalikanBuku         (tingkat 1)
 |    |- bacaBulat
 |- cariJudul              (tingkat 1)
      |- cocokJudul        (tingkat 2)
```

## 4. Tabel fungsi
| Fungsi | Tugas (satu kalimat) | Larik | Mengembalikan | Tahap |
|---|---|---|---|---|
| `main` | Menu utama berulang | - | 0 | 1 |
| `bacaBulat(label, bawah, atas)` | Membaca bilangan bulat dalam rentang sampai sah | - | `int` | 2 |
| `hitungTersedia(tersedia, jumlah)` | Menghitung buku berstatus tersedia | const | `int` | 2 |
| `cocokJudul(judul, kata)` | Memeriksa kata ada di judul tanpa peduli huruf besar/kecil | - | `bool` | 2 |
| `tampilkanDaftar(judul, pengarang, tersedia, jumlah)` | Mencetak daftar buku bernomor dengan status | semua const | `void` | 3 |
| `cariJudul(judul, tersedia, jumlah)` | Mencetak buku yang judulnya memuat kata kunci | semua const | `void` | 3 |
| `pinjamBuku(judul, tersedia, jumlah)` | Menandai satu buku dipinjam | `tersedia` diubah | `void` | 4 |
| `kembalikanBuku(judul, tersedia, jumlah)` | Menandai satu buku tersedia lagi | `tersedia` diubah | `void` | 4 |

## 5. Rencana tahap
1. Kerangka: `main` lengkap, semua fungsi stub.
2. `bacaBulat`, `hitungTersedia`, `cocokJudul`.
3. `tampilkanDaftar`, `cariJudul`.
4. `pinjamBuku`, `kembalikanBuku`.

## 6. Uji
- Pinjam buku 2: berhasil; daftar menunjukkan "dipinjam", tersedia 4 dari 5.
- Pinjam buku 2 lagi: ditolak "sedang dipinjam".
- Ketik `abc` atau `9` pada nomor: ditolak, diminta ulang.
- Cari "DATA": menemukan Basis Data dan Struktur Data; cari "xyz": tidak ada yang cocok.
