#include <iostream>
#include <vector>
#include <chrono>
#include <iomanip>
#include <cmath>
#include <thread>
#include <limits>

using namespace std;

// =====================================================================
// [UX] CLASS 1: CONSOLE UI
// Fokus: Visual Hierarchy & Scannability (Krug)
// =====================================================================
class ConsoleUX {
public:
    static void printHeader(string title) {
        cout << "\n==================================================\n";
        cout << "  " << title << "\n";
        cout << "==================================================\n";
    }

    static void printBreadcrumb(string path) {
        cout << "\n--------------------------------------------------\n";
        cout << " Anda di: Beranda > " << path << "\n";
        cout << "--------------------------------------------------\n";
    }

    static void executeStep(int step, string message, bool visualMode, int ms = 300) {
        if (visualMode) {
            cout << "  -> Langkah " << step << ": " << message << "\n";
            this_thread::sleep_for(chrono::milliseconds(ms));
        }
    }
};

// =====================================================================
// [UX] CLASS 2: INPUT VALIDATOR
// Fokus: Error Recovery tanpa membuat user berpikir (Krug/Norman)
// =====================================================================
class InputValidator {
public:
    static int getValidInt(string prompt) {
        int value;
        while (true) {
            cout << prompt;
            cin >> value;

            if (cin.eof()) {
                cout << "\n[Sistem] Keluar dari program.\n";
                exit(0);
            }
            if (cin.fail()) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "  [Error] Masukkan angka, bukan teks.\n"; // Omit needless words!
            } else {
                return value;
            }
        }
    }
};

// =====================================================================
// [UX] CLASS 3: BIG O TUTOR
// Fokus: Omit Needless Words & Format for Scanning (Krug)
// =====================================================================
class BigOTutor {
private:
    bool isVisualMode;
    int dataSize;

public:
    BigOTutor(int n) {
        dataSize = n;
        isVisualMode = (n <= 20);
    }

    void teachConstantTime_O1() {
        ConsoleUX::printBreadcrumb("O(1) - Waktu Konstan");
        cout << " * Analogi : Ambil buku di laci meja (langsung ketemu).\n";
        cout << " * Fakta   : Jumlah data (n) TIDAK mempengaruhi jumlah langkah.\n\n";

        ConsoleUX::executeStep(1, "Akses data... Selesai!", isVisualMode, 500);
        cout << "\n[HASIL] Total: 1 langkah.\n";
    }

    void teachLogarithmicTime_OlogN() {
        ConsoleUX::printBreadcrumb("O(log n) - Waktu Logaritmik");
        cout << " * Analogi : Cari nama di kamus (belah dua, buang setengah, ulangi).\n";
        cout << " * Fakta   : Langkah bertambah sangat lambat meski data meledak.\n\n";

        int steps = 0;
        int left = 1, right = dataSize;

        while (left <= right) {
            steps++;
            int mid = left + (right - left) / 2;
            ConsoleUX::executeStep(steps, "Cek area tengah (" + to_string(mid) + "). Buang setengah data!", isVisualMode, 600);
            right = mid - 1;
        }
        cout << "\n[HASIL] Total: " << steps << " langkah (dari " << dataSize << " data).\n";
    }

    void teachLinearTime_On() {
        ConsoleUX::printBreadcrumb("O(n) - Waktu Linear");
        cout << " * Analogi : Baca daftar absen siswa dari awal sampai akhir.\n";
        cout << " * Fakta   : Jumlah langkah = jumlah data (1:1).\n\n";

        int steps = 0;
        for (int i = 1; i <= dataSize; i++) {
            steps++;
            ConsoleUX::executeStep(steps, "Mengecek data ke-" + to_string(i), isVisualMode, 200);
        }
        cout << "\n[HASIL] Total: " << steps << " langkah.\n";
    }

    void teachQuadraticTime_On2() {
        ConsoleUX::printBreadcrumb("O(n^2) - Waktu Kuadratik");
        cout << " * Analogi : Tiap 1 orang harus bersalaman dengan semua orang.\n";
        cout << " * Fakta   : Langkah = n * n (Sangat lambat!).\n\n";

        int safeN = dataSize;
        if (safeN > 5000) {
            cout << "  [Info] Data (" << safeN << ") terlalu berat untuk O(n^2).\n";
            int opt = InputValidator::getValidInt("  [1] Lanjut batas n=5000\n  [2] Batal\n  Pilih (1/2): ");
            if (opt == 2) return;
            safeN = 5000;
        }

        long long steps = 0;
        for (int i = 1; i <= safeN; i++) {
            for (int j = 1; j <= safeN; j++) {
                steps++;
                ConsoleUX::executeStep(steps, "Item " + to_string(i) + " & " + to_string(j), isVisualMode, 50);
            }
        }
        cout << "\n[HASIL] Total: " << steps << " langkah.\n";
    }
};

// =====================================================================
// MAIN MENU (MINDLESS CHOICES)
// =====================================================================
int main() {
    ConsoleUX::printHeader("BIG O INTERACTIVE TUTOR");

    while (true) {
        int n = InputValidator::getValidInt("\nMasukkan ukuran data (n) [Ketik <= 20 untuk animasi]: ");

        if (n <= 0) {
            cout << "  [Error] Masukkan angka > 0.\n";
            continue;
        }

        BigOTutor tutor(n);
        if (n <= 20) cout << "  [Animasi AKTIF]\n";

        bool menuActive = true;
        while (menuActive) {
            cout << "\n==================================================\n";
            cout << " MENU | Ukuran data (n) = " << n << "\n";
            cout << "==================================================\n";
            cout << " [1] O(1)     - Konstan   (Tercepat)\n";
            cout << " [2] O(log n) - Logaritmik\n";
            cout << " [3] O(n)     - Linear\n";
            cout << " [4] O(n^2)   - Kuadratik (Terlambat)\n";
            cout << " -------------------------------------------------\n";
            cout << " [5] Ubah nilai (n)\n";
            cout << " [6] Keluar\n";

            int choice = InputValidator::getValidInt(" Pilih [1-6]: ");

            switch (choice) {
                case 1: tutor.teachConstantTime_O1(); break;
                case 2: tutor.teachLogarithmicTime_OlogN(); break;
                case 3: tutor.teachLinearTime_On(); break;
                case 4: tutor.teachQuadraticTime_On2(); break;
                case 5: menuActive = false; break;
                case 6:
                    cout << "\nTerima kasih. Sampai jumpa!\n";
                    return 0;
                default:
                    cout << "  [Error] Pilihan tidak valid.\n";
            }
        }
    }
}