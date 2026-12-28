# Praktikum Dasar Pemrograman

Kumpulan tugas, laporan, dan proyek akhir UAS mata kuliah Dasar Pemrograman (C), Semester 1.

## Tentang

Repositori ini berisi arsip praktikum **Dasar Pemrograman** menggunakan bahasa **C** selama satu semester. Selain kode sumber (`.c`), di tiap folder juga tersimpan file program siap jalan untuk Linux, laporan praktikum (`.pdf`), dan slide presentasi.

Kalau kamu sedang belajar dasar-dasar C seperti percabangan, perulangan, fungsi, array, atau string, silakan dipakai sebagai referensi atau bahan latihan.

| Data | Keterangan | 
| ----- | ----- | 
| **Nama** | Rizzqi Maulana Ilhami | 
| **NIM** | `12046126021` | 
| **Kelas** | SI-A | 
| **Program Studi** | Sistem Informasi, Fakultas Teknologi dan Bisnis | 
| **Institusi** | Universitas Bakti Tunas Husada (UBTH) Tasikmalaya | 
| **Tahun** | 2026 | 

## Isi Repositori

| Kategori | Jumlah | Keterangan | 
| ----- | ----- | ----- | 
| Kode Sumber | 25 | File bahasa C (`.c`) | 
| File Eksekusi | 25 | File program siap jalan (Linux) | 
| Laporan | 3 | Dokumen PDF hasil praktikum | 
| Presentasi | 1 | Slide materi Array (`.pdf`) | 

## Struktur Folder

```
12046126021_Praktikum_Dasar-Pemrograman/
├── PRAKTIKUM_3/          # Percabangan (if-else, switch-case) + Laporan
│   ├── KASUS_1/          # Sistem Seleksi Beasiswa SI
│   ├── KASUS_2/          # Sistem ATM Sederhana
│   ├── KASUS_3/          # Kalkulator Konversi Nilai Mahasiswa
│   ├── KASUS_4/          # Sistem Tarif Parkir Mall
│   ├── TANTANGAN_1/      # Sistem Klasifikasi BMI
│   ├── TANTANGAN_2/      # Kalkulator Sederhana dengan Menu
│   └── LAPORAN/
├── PRAKTIKUM_4/          # Perulangan (for, while, do-while) + Laporan
│   ├── KASUS_1/          # Pola Segitiga Bintang
│   ├── KASUS_2/          # Sistem Penilaian Mahasiswa
│   ├── KASUS_3/          # Game Tebak Angka
│   ├── KASUS_4/          # Menu Aplikasi Kasir Minimarket
│   ├── TANTANGAN_1/      # Sistem Cetak Tabel Perkalian
│   ├── TANTANGAN_2/      # Sistem Login
│   └── LAPORAN/
├── PRAKTIKUM_5/          # Fungsi & Pointer + Laporan
│   ├── KASUS_1/          # Kalkulator Modular
│   ├── KASUS_2/          # Sistem Penggajian Karyawan
│   ├── KASUS_3/          # Tukar Nilai Dua Variabel
│   ├── KASUS_4/          # Sistem Penilaian Mahasiswa Modular
│   └── LAPORAN/
├── PRAKTIKUM_6/          # Array 1D, 2D, & Sorting + Slide PPT
│   ├── KASUS_1/          # Statistik Nilai 10 Mahasiswa
│   ├── KASUS_2/          # Pencarian Data Mahasiswa (NIM)
│   ├── KASUS_3/          # Pengurutan Nilai Mahasiswa (Bubble Sort)
│   ├── KASUS_4/          # Penilaian Kelas dengan Matriks
│   └── PPT/
├── PRAKTIKUM_7/          # Manipulasi String
│   ├── KASUS_1/          # Biodata Mahasiswa
│   ├── KASUS_2/          # Hitung Vokal dan Konsonan
│   ├── KASUS_3/          # Validasi Password
│   └── KASUS_4/          # Daftar Nama Mahasiswa + Sorting
└── UAS_DASPROG/          # Proyek Akhir
    ├── 12046126021_SistemEstimasiBiayaPercetakan.c
    └── percetakan

```

## Daftar Program

### Praktikum 3: Struktur Seleksi

Laporan: `PRAKTIKUM_3/LAPORAN/12046126021_Praktikum3_RizzqiMaulanaIlhami.pdf`

| Folder | Program | Penjelasan Singkat | 
| ----- | ----- | ----- | 
| `KASUS_1` | Sistem Seleksi Beasiswa SI | Cek kelayakan beasiswa dari IPK dan penghasilan orang tua (`if-else if`, `&&`). | 
| `KASUS_2` | Sistem ATM Sederhana | Simulasi login PIN, cek saldo, dan tarik tunai lewat menu `switch-case`. | 
| `KASUS_3` | Konversi Nilai Mahasiswa | Ubah nilai angka 0-100 ke grade `A`-`E`, predikat, dan status lulus. | 
| `KASUS_4` | Sistem Tarif Parkir Mall | Hitung tarif motor/mobil pakai `switch-case` karakter dan denda bila lebih dari 5 jam. | 
| `TANTANGAN_1` | Sistem Klasifikasi BMI | Hitung *Body Mass Index* lalu tampilkan kategorinya. | 
| `TANTANGAN_2` | Kalkulator dengan Menu | Empat operasi dasar dengan validasi supaya tidak membagi dengan nol. | 

### Praktikum 4: Struktur Perulangan

Laporan: `PRAKTIKUM_4/LAPORAN/12046126021_Praktikum4_RizzqiMaulanaIlhami.pdf`

| Folder | Program | Penjelasan Singkat | 
| ----- | ----- | ----- | 
| `KASUS_1` | Pola Segitiga Bintang | Cetak segitiga bintang setinggi `N` baris memakai *nested* `for`. | 
| `KASUS_2` | Sistem Penilaian Mahasiswa | Hitung total, rata-rata, nilai tertinggi, dan nilai terendah dalam satu perulangan. | 
| `KASUS_3` | Game Tebak Angka | Tebak angka 1-100 pakai `while`, lengkap dengan petunjuk dan jumlah percobaan. | 
| `KASUS_4` | Kasir Minimarket | Menu tambah belanja, cek total, dan bayar yang berulang dengan `do-while`. | 
| `TANTANGAN_1` | Tabel Perkalian | Cetak tabel perkalian `N x N` memakai *nested* `for`. | 
| `TANTANGAN_2` | Sistem Login | Validasi akun pakai `strcmp` dengan batas 3 kali percobaan. | 

### Praktikum 5: Function & Pointer

Laporan: `PRAKTIKUM_5/LAPORAN/12046126021_Praktikum5_RizzqiMaulanaIlhami.pdf`

| Folder | Program | Penjelasan Singkat | 
| ----- | ----- | ----- | 
| `KASUS_1` | Kalkulator Modular | Pisah fungsi `tambah`, `kurang`, `kali`, dan `bagi`. | 
| `KASUS_2` | Sistem Penggajian Karyawan | Bagi perhitungan ke `hitungTunjangan`, `hitungLembur`, dan `hitungGajiTotal`. | 
| `KASUS_3` | Tukar Nilai Dua Variabel | Tukar isi dua variabel secara langsung memakai pointer (`int *a`, `int *b`). | 
| `KASUS_4` | Penilaian Mahasiswa Modular | Gabungan fungsi `void` berpointer (`inputNilai`), `hitungNilaiAkhir`, dan `tentukanGrade`. | 

### Praktikum 6: Array

Slide: `PRAKTIKUM_6/PPT/DASPROG_PPT-PRESENTASI_Praktikum6.pdf`

| Folder | Program | Penjelasan Singkat | 
| ----- | ----- | ----- | 
| `KASUS_1` | Statistik Nilai 10 Mahasiswa | Simpan 10 nilai di array 1D lalu cari total, rata-rata, nilai maks, dan min. | 
| `KASUS_2` | Pencarian NIM | Cari posisi dan indeks NIM menggunakan *linear search*. | 
| `KASUS_3` | Pengurutan Nilai Mahasiswa | Urutkan 8 nilai dari terbesar ke terkecil dengan *bubble sort*. | 
| `KASUS_4` | Penilaian Kelas (Matriks) | Array 2D `3 x 4` untuk nilai per mata kuliah sekaligus rata-rata tiap mahasiswa. | 

### Praktikum 7: String

| Folder | Program | Penjelasan Singkat | 
| ----- | ----- | ----- | 
| `KASUS_1` | Biodata Mahasiswa | Pakai `strcpy`, `strcat`, `strlen`, `toupper`, dan `strrev` buatan sendiri agar jalan di Linux. | 
| `KASUS_2` | Hitung Vokal & Konsonan | Hitung jumlah huruf, vokal, dan konsonan dari teks memakai `tolower`. | 
| `KASUS_3` | Validasi Password | Cek panjang minimal 8 karakter serta kombinasi huruf besar, kecil, dan angka. | 
| `KASUS_4` | Sorting Nama Mahasiswa | Urutkan daftar nama sesuai abjad (A-Z) memakai `strcmp` dan `strcpy`. | 

## Proyek Akhir UAS

**Sistem Estimasi Biaya dan Spesifikasi Percetakan**

File utama: `UAS_DASPROG/12046126021_SistemEstimasiBiayaPercetakan.c`

Program konsol berbasis menu (`do-while` dan `switch-case`) untuk menghitung perkiraan biaya cetak secara otomatis:

* **Tambah Pesanan**
  * Kertas: HVS (`Rp 500`) atau Art Paper (`Rp 2.000`)
  * Ukuran: A4 (`+ Rp 1.000`) atau A3 (`+ Rp 3.500`)
  * Warna: Hitam-Putih (`+ Rp 0`) atau Warna (`+ Rp 1.500`)
  * Jumlah lembar langsung dikalikan dan ditambahkan ke total sementara.
* **Cek Total Biaya** sebelum pembayaran.
* **Bayar & Keluar** dengan ringkasan nota atas nama pelanggan.

## Cara Menjalankan

Clone repositori terlebih dahulu:

```bash
git clone https://github.com/rizzqimln/12046126021_Praktikum_Dasar-Pemrograman.git
cd 12046126021_Praktikum_Dasar-Pemrograman
```

Pastikan **GCC** sudah terpasang. Contoh untuk menjalankan proyek UAS:

**Linux / macOS**

```bash
cd UAS_DASPROG
gcc 12046126021_SistemEstimasiBiayaPercetakan.c -o percetakan
./percetakan
```

**Windows (CMD / PowerShell)**

```powershell
cd UAS_DASPROG
gcc 12046126021_SistemEstimasiBiayaPercetakan.c -o percetakan.exe
percetakan.exe
```

> **Catatan:** File program tanpa ekstensi di tiap folder (seperti `beasiswa`, `kasus1`, `percetakan`) dikompilasi untuk **Linux**. Pengguna Windows atau macOS perlu mengompilasi ulang dari file `.c`.
