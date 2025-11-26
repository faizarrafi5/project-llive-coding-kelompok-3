#ifndef PRODUCT_H
#define PRODUCT_H

#include <string>
using namespace std;

class Product {
private:
    string kode;
    string nama;
    int harga;

public:
    Product();
    Product(string k, string n, int h);

    // Getter
    string getKode();
    string getNama();
    int getHarga();

    // Setter
    void setKode(string k);
    void setNama(string n);
    void setHarga(int h);

    virtual void DisplayMessage();
};

#endif

