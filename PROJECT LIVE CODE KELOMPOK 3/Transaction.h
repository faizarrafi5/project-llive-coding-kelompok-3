#ifndef TRANSACTION_H
#define TRANSACTION_H

#include "Product.h"

class Transaction {
private:
    Product* item[20];
    int jumlahItem;

public:
    Transaction();
    void Tambah(Product* p);
    void Tampil();
};

#endif

