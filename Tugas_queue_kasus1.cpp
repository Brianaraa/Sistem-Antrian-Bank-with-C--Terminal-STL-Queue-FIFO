#include <iostream>
#include <queue>
#include <string>
using namespace std;

// Fungsi untuk menambahkan pelanggan ke dalam antrian
void tambahPelanggan(queue<string>& antrian) {
    string nama;
    cout << "Masukkan nama pelanggan: ";
    cin >> nama;
    antrian.push(nama);
    cout << "Pelanggan " << nama << " telah ditambahkan ke antrian.\n";
}

// Fungsi untuk melayani pelanggan
void layaniPelanggan(queue<string>& antrian) {
    if (!antrian.empty()) {
        cout << "Pelanggan " << antrian.front() << " sedang dilayani.\n";
        antrian.pop();
    } else {
        cout << "Tidak ada pelanggan dalam antrian.\n";
    }
}

// Fungsi untuk melihat pelanggan di depan antrian
void lihatPelanggan(queue<string>& antrian) {
    if (!antrian.empty()) {
        cout << "Pelanggan di depan antrian adalah: " << antrian.front() << ".\n";
    } else {
        cout << "Antrian kosong.\n";
    }
}

int main() {
    queue<string> antrian;
    int pilihan;

    do {
        // Menampilkan menu
        cout << "\n=== Menu Antrian Bank ===\n";
        cout << "1. Tambah pelanggan ke antrian\n";
        cout << "2. Layani pelanggan\n";
        cout << "3. Lihat pelanggan di depan antrian\n";
        cout << "4. Keluar\n";
        cout << "Pilih opsi: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                tambahPelanggan(antrian);
                break;
            case 2:
                layaniPelanggan(antrian);
                break;
            case 3:
                lihatPelanggan(antrian);
                break;
            case 4:
                cout << "Keluar dari program.\n";
                break;
            default:
                cout << "Pilihan tidak valid. Silakan coba lagi.\n";
        }
    } while (pilihan != 4);

    return 0;
}
