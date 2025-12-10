#ifndef PRODUCT_H
#define PRODUCT_H

#include <iostream>
#include <fstream>
#include <cstring>

class Product {
public:
    Product() { std::cout << "[Product] Constructor\n"; }
    virtual ~Product() { std::cout << "[Product] Destructor\n"; }

    // Чисто виртуальные методы
    virtual void input() = 0;
    virtual void print() = 0;
    virtual void save(std::ofstream& out) = 0;
    virtual void load(std::ifstream& in) = 0;
    virtual int getType() = 0; // 1-Книга, 2-Учебник, 3-Канцелярия
};

#endif
