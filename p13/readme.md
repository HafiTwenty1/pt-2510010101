# P13: SiNilai v1.0

Tugas Pertemuan 13 Pemrograman Terstruktur: `struct` dan larik dari `struct`.
Empat larik sejajar SiNilai v0.8 diganti satu larik `Mahasiswa daftar[MAKS]`.


## Build dan uji

```bash
g++ -std=c++20 -Wall -Wextra -Wpedantic -g sinilai_v10.cpp -o sinilai_v10
./sinilai_v10 < contoh_masukan.txt > keluaran_v10.txt
diff keluaran_v08.txt keluaran_v10.txt
```

`diff` hanya menunjukkan baris judul (baris 1).

## Deklarasi AI

- **Alat:** Claude (Anthropic).
- **Untuk apa:** membantu menjelaskan tujuh fungsi TODO di starter (`bacaMahasiswa`, `rerataKelas`,
  `hitungLulus`, `indeksTertinggi`, `urutkanMenurun`, `cetakPeringkat`, `hitungSebaran`)
  dan menyusun README ini.
- **Cara memeriksa:** build tanpa error dan warning dengan `-Wall -Wextra -Wpedantic`;
  menjalankan v0.8 dan v1.0 pada `contoh_masukan.txt` dan pada dua mahasiswa bernilai sama,
  lalu `diff` hanya menunjukkan baris judul; mencocokkan setiap fungsi dengan prototipe
  dan ketentuan di modul (const pada fungsi pembaca, satu `tukarMahasiswa` per putaran,
  delapan fungsi lama tidak diubah).
