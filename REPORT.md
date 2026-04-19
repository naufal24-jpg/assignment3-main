# Programming Assignment 3: Simple STL

## Deskripsi Program

Program ini dibuat untuk menentukan jenis suatu segitiga berdasarkan tiga titik pada bidang 2D. Setiap segitiga diklasifikasikan menjadi salah satu dari empat jenis, yaitu:

* Segitiga Sama Sisi
* Segitiga Sama Kaki
* Segitiga Siku-Siku
* Segitiga Sembarang

Program menggunakan dua kelas utama yaitu `Point2D` untuk merepresentasikan titik dan `Triangle` untuk merepresentasikan segitiga.

---

## Konsep yang Digunakan

Program ini menggunakan beberapa konsep dasar, yaitu:

* Object Oriented Programming (OOP)
* Perhitungan jarak antar titik (Euclidean Distance)
* Teorema Pythagoras untuk mendeteksi segitiga siku-siku
* Perbandingan nilai floating point dengan toleransi (epsilon)

---

## Penjelasan Kelas

### 1. Kelas Point2D

Kelas ini digunakan untuk merepresentasikan titik dalam koordinat 2D.

**Atribut:**

* `_x` : koordinat x
* `_y` : koordinat y

**Method:**

* Constructor
* Getter dan Setter
* `distance()` : menghitung jarak antar dua titik

---

### 2. Kelas Triangle

Kelas ini digunakan untuk merepresentasikan segitiga yang terdiri dari tiga titik.

**Atribut:**

* `A, B, C` : tiga titik penyusun segitiga

**Method:**

* `sideAB()`, `sideBC()`, `sideCA()` : menghitung panjang sisi
* `getType()` : menentukan jenis segitiga

---

## Algoritma Penentuan Jenis Segitiga

1. Hitung panjang ketiga sisi segitiga
2. Urutkan sisi dari yang terkecil ke terbesar
3. Lakukan pengecekan:

   * Jika semua sisi sama → Segitiga Sama Sisi
   * Jika dua sisi sama → Segitiga Sama Kaki
   * Jika memenuhi a² + b² = c² → Segitiga Siku-Siku
   * Selain itu → Segitiga Sembarang

---

## Contoh Input dan Output

### Input

```
4
0 0 0
3 0 0
0 4 0
0 0 0
1 0 0
0.5 0.866025 0
0 0 0
2 0 0
1 2 0
0 0 0
2 1 0
4 3 0
```

### Output

```
Segitiga Siku-Siku
Segitiga Sama Sisi
Segitiga Sama Kaki
Segitiga Sembarang
```

---

## Kesimpulan

Program berhasil mengklasifikasikan jenis segitiga berdasarkan panjang sisi yang dihitung dari koordinat titik. Penggunaan OOP mempermudah struktur program dan membuat kode lebih terorganisir serta mudah dikembangkan.
