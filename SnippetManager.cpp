#include "SnippetManager.h"
#include <iostream>
#include <fstream>

void SnippetManager::addSnippet() {
    std::ofstream file("snippets.txt", std::ios::app);
    std::string snippet;

    std::cout << "Enter code snippet: ";
    std::getline(std::cin, snippet);

    file << snippet << std::endl;
    file.close();

    std::cout << "Snippet saved successfully.\n";
}

void SnippetManager::viewSnippets() {
    std::ifstream file("snippets.txt");
    std::string line;

    std::cout << "\nSaved Snippets:\n";
    while (getline(file, line)) {
        std::cout << "- " << line << std::endl;
    }
    file.close();
}
