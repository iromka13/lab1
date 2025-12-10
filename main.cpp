#include <iostream>
#include "Keeper.h"
#include "BookstoreClasses.h"

int main() {
    Keeper keeper;
    int choice;

    while (true) {
        std::cout << "\n--- BOOKSTORE MENU ---\n";
        std::cout << "1. Add Book\n";
        std::cout << "2. Add Textbook\n";
        std::cout << "3. Add Stationery\n";
        std::cout << "4. Show All\n";
        std::cout << "5. Remove Item\n";
        std::cout << "6. Save to File\n";
        std::cout << "7. Load from File\n";
        std::cout << "0. Exit\n";
        std::cout << "Choice: ";
        std::cin >> choice;

        if (choice == 0) break;

        try {
            if (choice == 1) {
                Book* b = new Book();
                b->input();
                keeper.add(b);
            } else if (choice == 2) {
                Textbook* t = new Textbook();
                t->input();
                keeper.add(t);
            } else if (choice == 3) {
                Stationery* s = new Stationery();
                s->input();
                keeper.add(s);
            } else if (choice == 4) {
                keeper.printAll();
            } else if (choice == 5) {
                int idx;
                std::cout << "Enter index: ";
                std::cin >> idx;
                keeper.remove(idx);
            } else if (choice == 6) {
                keeper.saveToFile("store.txt");
            } else if (choice == 7) {
                keeper.loadFromFile("store.txt");
            } else {
                std::cout << "Unknown command.\n";
            }
        } catch (...) {
            std::cout << "An unexpected error occurred.\n";
        }
    }
    return 0;
}
