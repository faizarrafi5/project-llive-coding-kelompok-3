#include <iostream>
#include <string>
using namespace std;


class Product {
private:
    string kode;
    string nama;
    int harga;

public:
    Product() {
        kode = "";
        nama = "";
        harga = 0;
    }

    Product(string k, string n, int h) {
        kode = k;
        nama = n;
        harga = h;
    }

    string getKode() { return kode; }
    string getNama() { return nama; }
    int getHarga() { return harga; }

    void setKode(string k) { kode = k; }
    void setNama(string n) { nama = n; }
    void setHarga(int h) { harga = h; }

    virtual void DisplayMessage() {
        cout << "[" << kode << "] " << nama << " - Rp" << harga << endl;
    }
};


class Food : public Product {
private:
    string expired;

public:
    Food() : Product() {
        expired = "";
    }

    Food(string k, string n, int h, string e)
        : Product(k, n, h)
    {
        expired = e;
    }

    string getExpired() { return expired; }
    void setExpired(string e) { expired = e; }

    void DisplayMessage() {
        cout << "[" << getKode() << "] " << getNama()
             << " (Makanan) - Rp" << getHarga()
             << " | Exp: " << expired << endl;
    }
};


class Electronic : public Product {
private:
    int garansi;

public:
    Electronic() : Product() {
        garansi = 0;
    }

    Electronic(string k, string n, int h, int g)
        : Product(k, n, h)
    {
        garansi = g;
    }

    int getGaransi() { return garansi; }
    void setGaransi(int g) { garansi = g; }

    void DisplayMessage() {
        cout << "[" << getKode() << "] " << getNama()
             << " (Elektronik) - Rp" << getHarga()
             << " | Garansi: " << garansi << " bln" << endl;
    }
};


class Store {
private:
    Product* daftar[20];
    int jumlah;

public:
    Store() {
        jumlah = 0;
    }

    void Tambah(Product* p) {
        daftar[jumlah] = p;
        jumlah++;
    }

    void Tampil() {
        for (int i = 0; i < jumlah; i++)
            daftar[i]->DisplayMessage();
    }

    Product* Cari(string k) {
        for (int i = 0; i < jumlah; i++)
            if (daftar[i]->getKode() == k)
                return daftar[i];

        return NULL;
    }
};


class Transaction {
private:
    Product* item[20];
    int jumlahItem;

public:
    Transaction() {
        jumlahItem = 0;
    }

    void Tambah(Product* p) {
        item[jumlahItem] = p;
        jumlahItem++;
    }

    void Tampil() {
        int total = 0;

        cout << "\n======= DETAIL TRANSAKSI =======\n";
        for (int i = 0; i < jumlahItem; i++) {
            item[i]->DisplayMessage();
            total += item[i]->getHarga();
        }
        cout << "Total Belanja: Rp" << total << endl;
    }
};


int main() {

    Store toko;

    toko.Tambah(new Food("F001", "Indomie Goreng", 3000, "12-12-2025"));
    toko.Tambah(new Food("F002", "Mie Sedap", 2800, "10-10-2025"));

    toko.Tambah(new Electronic("E001", "Kipas Angin", 150000, 12));
    toko.Tambah(new Electronic("E002", "Rice Cooker", 250000, 6));

    Transaction trx;

    int ulang = 1;
    string kode;

    while (ulang == 1) {

        cout << "\n======= DAFTAR PRODUK TOKO =======\n";
        toko.Tampil();

        cout << "\nMasukkan kode produk yang mau dibeli: ";
        cin >> kode;

        Product* p = toko.Cari(kode);

        if (p != NULL) {
            trx.Tambah(p);
            cout << "Produk ditambahkan ke transaksi!\n";
        } else {
            cout << "Kode tidak ditemukan!\n";
        }

        cout << "Beli lagi? (1 = ya, 0 = tidak): ";
        cin >> ulang;
    }

    trx.Tampil();

    return 0;
}

