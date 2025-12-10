#include "BookstoreClasses.h"
#include <limits>

// Вспомогательная функция для чтения строк
void readString(std::istream& in, char*& dest) {
    char buffer[256];
    if (in.peek() == '\n') in.ignore(); // Чистим буфер если надо
    in.getline(buffer, 256);
    delete[] dest;
    dest = new char[strlen(buffer) + 1];
    strcpy(dest, buffer);
}

// === BOOK ===
Book::Book() : year(0), pages(0), cost(0.0) {
    title = new char[1]; title[0] = '\0';
    author = new char[1]; author[0] = '\0';
    annotation = new char[1]; annotation[0] = '\0';
    genre = new char[1]; genre[0] = '\0';
    std::cout << "[Book] Created\n";
}
Book::~Book() {
    delete[] title; delete[] author; delete[] annotation; delete[] genre;
    std::cout << "[Book] Deleted\n";
}
void Book::input() {
    std::cout << "Title: "; readString(std::cin, title);
    std::cout << "Author: "; readString(std::cin, author);
    std::cout << "Year: "; std::cin >> year;
    std::cout << "Annotation: "; readString(std::cin, annotation);
    std::cout << "Genre: "; readString(std::cin, genre);
    std::cout << "Pages: "; std::cin >> pages;
    std::cout << "Cost: "; std::cin >> cost;
}
void Book::print() {
    std::cout << "[BOOK] " << title << " by " << author << " (" << year << ")\n";
    std::cout << "  Genre: " << genre << ", Pages: " << pages << ", Cost: " << cost << "\n";
    std::cout << "  Annotation: " << annotation << "\n";
}
void Book::save(std::ofstream& out) {
    out << 1 << "\n" << title << "\n" << author << "\n" << year << "\n" 
        << annotation << "\n" << genre << "\n" << pages << "\n" << cost << "\n";
}
void Book::load(std::ifstream& in) {
    readString(in, title);
    readString(in, author);
    in >> year;
    readString(in, annotation);
    readString(in, genre);
    in >> pages >> cost;
}

// === TEXTBOOK ===
Textbook::Textbook() : year(0), studyYear(0), pages(0), cost(0.0) {
    title = new char[1]; title[0] = '\0';
    author = new char[1]; author[0] = '\0';
    institution = new char[1]; institution[0] = '\0';
    std::cout << "[Textbook] Created\n";
}
Textbook::~Textbook() {
    delete[] title; delete[] author; delete[] institution;
    std::cout << "[Textbook] Deleted\n";
}
void Textbook::input() {
    std::cout << "Title: "; readString(std::cin, title);
    std::cout << "Author: "; readString(std::cin, author);
    std::cout << "Year: "; std::cin >> year;
    std::cout << "Institution: "; readString(std::cin, institution);
    std::cout << "Study Year (class/course): "; std::cin >> studyYear;
    std::cout << "Pages: "; std::cin >> pages;
    std::cout << "Cost: "; std::cin >> cost;
}
void Textbook::print() {
    std::cout << "[TEXTBOOK] " << title << " (" << author << ")\n";
    std::cout << "  For: " << institution << ", Year: " << studyYear << "\n";
    std::cout << "  Pages: " << pages << ", Cost: " << cost << "\n";
}
void Textbook::save(std::ofstream& out) {
    out << 2 << "\n" << title << "\n" << author << "\n" << year << "\n" 
        << institution << "\n" << studyYear << "\n" << pages << "\n" << cost << "\n";
}
void Textbook::load(std::ifstream& in) {
    readString(in, title);
    readString(in, author);
    in >> year;
    readString(in, institution);
    in >> studyYear >> pages >> cost;
}

// === STATIONERY ===
Stationery::Stationery() : cost(0.0) {
    type = new char[1]; type[0] = '\0';
    color = new char[1]; color[0] = '\0';
    purpose = new char[1]; purpose[0] = '\0';
    std::cout << "[Stationery] Created\n";
}
Stationery::~Stationery() {
    delete[] type; delete[] color; delete[] purpose;
    std::cout << "[Stationery] Deleted\n";
}
void Stationery::input() {
    std::cout << "Type (e.g. Pen): "; readString(std::cin, type);
    std::cout << "Color: "; readString(std::cin, color);
    std::cout << "Purpose: "; readString(std::cin, purpose);
    std::cout << "Cost: "; std::cin >> cost;
}
void Stationery::print() {
    std::cout << "[STATIONERY] " << type << " (" << color << ")\n";
    std::cout << "  Purpose: " << purpose << ", Cost: " << cost << "\n";
}
void Stationery::save(std::ofstream& out) {
    out << 3 << "\n" << type << "\n" << color << "\n" << purpose << "\n" << cost << "\n";
}
void Stationery::load(std::ifstream& in) {
    readString(in, type);
    readString(in, color);
    readString(in, purpose);
    in >> cost;
}
