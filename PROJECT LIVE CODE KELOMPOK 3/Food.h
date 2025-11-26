#ifndef FOOD_H
#define FOOD_H

#include "Product.h"

class Food : public Product {
private:
    string expired;

public:
    Food();
    Food(string k, string n, int h, string e);

    string getExpired();
    void setExpired(string e);

    void DisplayMessage();
};

#endif

