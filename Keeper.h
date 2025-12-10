#ifndef KEEPER_H
#define KEEPER_H

#include "Product.h"

class Keeper {
private:
    struct Element {
        Product* data;
        Element* next;
    };
    Element* head;
    int size;

public:
    Keeper();
    ~Keeper();
    void add(Product* newProduct);
    void remove(int index);
    void printAll();
    void saveToFile(const char* filename);
    void loadFromFile(const char* filename);
};

#endif
