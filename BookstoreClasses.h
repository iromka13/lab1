#ifndef BOOKSTORE_CLASSES_H
#define BOOKSTORE_CLASSES_H

#include "Product.h"

// --- 1. КНИГА (Book) ---
class Book : public Product {
private:
    char* title;
    char* author;
    int year;
    char* annotation;
    char* genre;
    int pages;
    double cost;
public:
    Book();
    ~Book() override;
    void input() override;
    void print() override;
    void save(std::ofstream& out) override;
    void load(std::ifstream& in) override;
    int getType() override { return 1; }
};

// --- 2. УЧЕБНИК (Textbook) ---
class Textbook : public Product {
private:
    char* title;
    char* author;
    int year;
    char* institution; // Учебное заведение
    int studyYear;     // Год обучения (курс/класс)
    int pages;
    double cost;
public:
    Textbook();
    ~Textbook() override;
    void input() override;
    void print() override;
    void save(std::ofstream& out) override;
    void load(std::ifstream& in) override;
    int getType() override { return 2; }
};

// --- 3. КАНЦЕЛЯРИЯ (Stationery) ---
class Stationery : public Product {
private:
    char* type;
    char* color;
    char* purpose; // Назначение
    double cost;
public:
    Stationery();
    ~Stationery() override;
    void input() override;
    void print() override;
    void save(std::ofstream& out) override;
    void load(std::ifstream& in) override;
    int getType() override { return 3; }
};

#endif
