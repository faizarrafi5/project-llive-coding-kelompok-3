#include "Electronic.h"
#include <iostream>
using namespace std;

Electronic::Electronic() : Product() {
    garansi = 0;
}

Electronic::Electronic(string k, string n, int h, int g)
    : Product(k, n, h)
{
    garansi = g;
}

int Electronic::getGaransi() { return garansi; }

void Electronic::setGaransi(int g) { garansi = g; }

void Electronic::DisplayMessage() {
    cout << "[" << getKode() << "] " << getNama()
         << " (Elektronik) - Rp" << getHarga()
         << " | Garansi: " << garansi << " bln" << endl;
}

