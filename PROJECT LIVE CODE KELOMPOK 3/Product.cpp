#include "Product.h"
#include <iostream>
using namespace std;

Product::Product() {
    kode = "";
    nama = "";
    harga = 0;
}

Product::Product(string k, string n, int h) {
    kode = k;
    nama = n;
    harga = h;
}

string Product::getKode() { return kode; }
string Product::getNama() { return nama; }
int Product::getHarga() { return harga; }

void Product::setKode(string k) { kode = k; }
void Product::setNama(string n) { nama = n; }
void Product::setHarga(int h) { harga = h; }

void Product::DisplayMessage() {
    cout << "[" << kode << "] " << nama << " - Rp" << harga << endl;
}

