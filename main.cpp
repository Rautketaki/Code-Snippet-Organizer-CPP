#include <iostream>
#include "SnippetManager.h"

int main() {
    SnippetManager manager;
    int choice;

    do {
        std::cout << "\n1. Add Snippet\n2. View Snippets\n3. Exit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;
        std::cin.ignore();

        if (choice == 1) {
            manager.addSnippet();
        } else if (choice == 2) {
            manager.viewSnippets();
        }
    } while (choice != 3);

    return 0;
}
