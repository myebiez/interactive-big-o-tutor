
---

# 🚀 Big O Interactive Tutor

> *"It is your life. You own it. You run it. You create it. You can become a Pragmatic Programmer."* — The Pragmatic Programmer, Chapter 1

Sebuah aplikasi konsol interaktif berbasis C++ yang dirancang untuk mengajarkan konsep **Kompleksitas Waktu (Notasi Big O)** secara visual dan mudah dipahami.

Program ini tidak hanya fokus pada logika algoritma, tetapi juga dibangun dengan prinsip-prinsip *User Experience* (UX) dan filosofi rekayasa perangkat lunak yang solid.

---

## 🛠️ Filosofi Pragmatis dalam Proyek Ini

Kode dalam proyek ini ditulis dengan mengadopsi prinsip-prinsip dari *The Pragmatic Programmer*:

* **ETC (Easier to Change):** Desain kode sangat modular. Pemisahan tanggung jawab (*Separation of Concerns*) dilakukan secara tegas menjadi tiga kelas: `ConsoleUX` untuk antarmuka, `InputValidator` untuk keamanan input, dan `BigOTutor` untuk logika simulasi. Mengubah satu bagian tidak akan merusak bagian lainnya.
* **DRY (Don't Repeat Yourself):** Logika validasi input yang rentan terhadap eror disentralisasi di dalam `InputValidator::getValidInt`. Tidak ada duplikasi blok *try-catch* atau validasi *cin* di seluruh program.
* **Crash Early & Error Recovery:** Memegang prinsip *Fix the Problem, Not the Blame*. Jika pengguna secara tidak sengaja memasukkan huruf saat diminta memasukkan angka, program tidak akan masuk ke dalam *infinite loop* atau *crash*. Program membersihkan *stream* dan meminta input kembali secara elegan.
* **Communicate!:** *"English (or whatever your native tongue may be) is just another programming language."* Antarmuka konsol dirancang agar mudah dipindai oleh mata pengguna (prinsip Steve Krug's *Don't Make Me Think*), menggunakan *breadcrumb* dan garis pemisah yang jelas.

---

## ✨ Fitur Utama

Aplikasi ini mendemonstrasikan empat kategori kompleksitas waktu utama:

* $O(1)$ **(Waktu Konstan):** Waktu eksekusi tidak terpengaruh oleh jumlah data.
* $O(\log n)$ **(Waktu Logaritmik):** Simulasi pencarian biner (membelah data). Sangat efisien untuk data berskala besar.
* $O(n)$ **(Waktu Linear):** Jumlah langkah berbanding lurus 1:1 dengan jumlah data.
* $O(n^2)$ **(Waktu Kuadratik):** Simulasi perulangan bersarang. Dilengkapi dengan pengaman (*guardrail*) otomatis jika pengguna memasukkan $n > 5000$ untuk mencegah program *hang*.

**Mode Animasi Visual:** Jika Anda memasukkan ukuran data (n) $\le 20$, program secara otomatis mengaktifkan mode animasi (*step-by-step delay*) sehingga Anda bisa melihat setiap langkah algoritma bekerja secara *real-time*.

---

## 🚀 Cara Menjalankan Program

Pastikan Anda memiliki *compiler* C++ (seperti GCC atau Clang) yang terpasang di sistem Anda.

1. Simpan kode ke dalam file bernama `big_o_tutor.cpp`.
2. Buka terminal atau *command prompt*.
3. Kompilasi program menggunakan perintah berikut:
   `g++ -std=c++11 big_o_tutor.cpp -o big_o_tutor`
4. Jalankan program yang telah dikompilasi:
   `./big_o_tutor` (Mac/Linux) atau `big_o_tutor.exe` (Windows)
5. Ikuti instruksi di layar dan selamat bereksperimen!

---

> *"Continuous improvement can only happen when you take the time to look around, figure out what's working and not, and then make changes."* 

> Jangan ragu untuk me-refactor (*Refactor Early, Refactor Often*) dan menambahkan algoritma baru ke dalam tutor ini!