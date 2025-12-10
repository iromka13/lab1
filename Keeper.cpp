#include "Keeper.h"
#include "BookstoreClasses.h"
#include <iostream>

Keeper::Keeper() : head(nullptr), size(0) {}

Keeper::~Keeper() {
    while (head != nullptr) {
        Element* temp = head;
        head = head->next;
        delete temp->data;
        delete temp;
    }
}

void Keeper::add(Product* newProduct) {
    Element* newElem = new Element;
    newElem->data = newProduct;
    newElem->next = nullptr;

    if (!head) {
        head = newElem;
    } else {
        Element* temp = head;
        while (temp->next) temp = temp->next;
        temp->next = newElem;
    }
    size++;
}

void Keeper::remove(int index) {
    if (index < 0 || index >= size || !head) {
        std::cout << "Error: Invalid index!\n";
        return;
    }
    Element* temp = head;
    if (index == 0) {
        head = head->next;
        delete temp->data;
        delete temp;
    } else {
        Element* prev = nullptr;
        for (int i = 0; i < index; ++i) {
            prev = temp;
            temp = temp->next;
        }
        prev->next = temp->next;
        delete temp->data;
        delete temp;
    }
    size--;
    std::cout << "Item removed.\n";
}

void Keeper::printAll() {
    if (!head) { std::cout << "List is empty.\n"; return; }
    Element* temp = head;
    int i = 0;
    while (temp) {
        std::cout << "\n#" << i++ << " ";
        temp->data->print();
        temp = temp->next;
    }
}

void Keeper::saveToFile(const char* filename) {
    std::ofstream out(filename);
    if (!out.is_open()) { std::cout << "Error opening file!\n"; return; }
    out << size << "\n";
    Element* temp = head;
    while (temp) {
        temp->data->save(out);
        temp = temp->next;
    }
    out.close();
    std::cout << "Saved.\n";
}

void Keeper::loadFromFile(const char* filename) {
    std::ifstream in(filename);
    if (!in.is_open()) { std::cout << "Error opening file (or file empty)!\n"; return; }
    
    // Очистить текущий список
    while (size > 0) remove(0);

    int count, type;
    in >> count;
    for (int i = 0; i < count; ++i) {
        in >> type;
        Product* p = nullptr;
        if (type == 1) p = new Book();
        else if (type == 2) p = new Textbook();
        else if (type == 3) p = new Stationery();

        if (p) {
            p->load(in);
            add(p);
        }
    }
    in.close();
    std::cout << "Loaded.\n";
}
