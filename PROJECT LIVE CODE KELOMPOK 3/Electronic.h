#ifndef ELECTRONIC_H
#define ELECTRONIC_H

#include "Product.h"

class Electronic : public Product {
private:
    int garansi;

public:
    Electronic();
    Electronic(string k, string n, int h, int g);

    int getGaransi();
    void setGaransi(int g);

    void DisplayMessage();
};

#endif

