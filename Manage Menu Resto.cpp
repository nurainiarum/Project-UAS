#include <iostream>
#include <string>
using namespace std;

// Daftar menu
string namaMenu[] = {"Nasi Goreng", "Mie Ayam", "Sate Ayam", "Teh Manis", "Jus Alpukat"};
int hargaMenu[] = {80000, 90000, 75000, 60000, 55000};
int jumlahPesanan[5] = {0};
int jumlahMenu = 5;

// Status dan data VIP
bool isVIP = false;
string namaVIP = "";

// Fungsi untuk menampilkan menu restoran
void tampilMenu() {
    cout << "\n=== Daftar Menu Restoran ===\n";
    for (int i = 0; i < jumlahMenu; i++) {
        cout << i + 1 << ". " << namaMenu[i] << " - Rp" << hargaMenu[i] << endl;
    }
}

// Fungsi untuk menambah pesanan
void tambahPesanan() {
    int pilihan, jumlah;
    tampilMenu();
    cout << "\nMasukkan nomor menu yang ingin dipesan (0 untuk batal): ";
    cin >> pilihan;

    if (pilihan == 0) return;
    if (pilihan < 1 || pilihan > jumlahMenu) {
        cout << "Nomor menu tidak valid!\n";
        return;
    }

    cout << "Masukkan jumlah pesanan: ";
    cin >> jumlah;

    jumlahPesanan[pilihan - 1] += jumlah;
    cout << "Pesanan berhasil ditambahkan!\n";
}

// Fungsi untuk menghitung total pembayaran
void hitungTotal() {
    int total = 0;
    cout << "\n=== Daftar Pesanan Anda ===\n";
    for (int i = 0; i < jumlahMenu; i++) {
        if (jumlahPesanan[i] > 0) {
            int subtotal = hargaMenu[i] * jumlahPesanan[i];
            cout << namaMenu[i] << " x" << jumlahPesanan[i] << " = Rp" << subtotal << endl;
            total += subtotal;
        }
    }
    // Diskon tambahan untuk VIP (20%)
    if (isVIP) {
        int diskonVIP = total * 0.2; // ✅ diskon 20%
        total -= diskonVIP;
        cout << "Diskon VIP 20% diterapkan! Potongan Rp" << diskonVIP << endl;
        cout << "Terima kasih, " << namaVIP << "! Anda mendapatkan layanan spesial pelanggan VIP.\n";
    }

    cout << "--------------------------\n";
    cout << "Total yang harus dibayar: Rp" << total << endl;
}

// Fungsi untuk menghapus pesanan
void hapusPesanan() {
    int pilihan;
    tampilMenu();
    cout << "\nMasukkan nomor menu yang ingin dihapus pesanan: ";
    cin >> pilihan;

    if (pilihan < 1 || pilihan > jumlahMenu) {
        cout << "Nomor menu tidak valid!\n";
        return;
    }

    jumlahPesanan[pilihan - 1] = 0;
    cout << "Pesanan berhasil dihapus!\n";
}

// Fungsi untuk mengatur status VIP dan memasukkan nama user
void aturVIP() {
    char pilihan;
    cout << "\nApakah Anda pelanggan VIP? (y/n): ";
    cin >> pilihan;
    cin.ignore(); // Membersihkan buffer input

    if (pilihan == 'y' || pilihan == 'Y') {
        isVIP = true;
        cout << "Masukkan nama Anda: ";
        getline(cin, namaVIP);
        cout << "Selamat datang, " << namaVIP << "! Status VIP Anda telah diaktifkan.\n";
        cout << "Anda akan mendapat diskon tambahan 20% setiap pembelian.\n";
    } else {
        isVIP = false;
        namaVIP = "";
        cout << "Anda bukan pelanggan VIP.\n";
    }
}

// Fungsi utama
int main() {
    int pilihan;
    do {
        cout << "\n=== Aplikasi Manajemen Menu Restoran ===\n";
        cout << "1. Lihat Menu\n";
        cout << "2. Tambah Pesanan\n";
        cout << "3. Lihat Total Pembayaran\n";
        cout << "4. Hapus Pesanan\n";
        cout << "5. Atur Status VIP\n";
        cout << "6. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                tampilMenu();
                break;
            case 2:
                tambahPesanan();
                break;
            case 3:
                hitungTotal();
                break;
            case 4:
                hapusPesanan();
                break;
            case 5:
                aturVIP();
                break;
            case 6:
                cout << "Terima kasih telah berkunjung ke restoran kami!\n";
                if (isVIP) cout << "Sampai jumpa lagi, " << namaVIP << "!\n";
                break;
            default:
                cout << "Pilihan tidak valid!\n";
        }

    } while (pilihan != 6);

    return 0;
}