#include "Food.h"
#include <iostream>
using namespace std;

Food::Food() : Product() {
    expired = "";
}

Food::Food(string k, string n, int h, string e)
    : Product(k, n, h)
{
    expired = e;
}

string Food::getExpired() { return expired; }

void Food::setExpired(string e) { expired = e; }

void Food::DisplayMessage() {
    cout << "[" << getKode() << "] " << getNama()
         << " (Makanan) - Rp" << getHarga()
         << " | Exp: " << expired << endl;
}

