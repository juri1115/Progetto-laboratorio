#include "Collection.h"
#include <algorithm>
#include <iostream>

Collection::Collection(const std::string& n) : name(n) {}

const std::string& Collection::getName() const {
    return name;
}

void Collection::addNote(Note* n) {
    notes.push_back(n);
    std::cout << "Nota aggiunta a " << name
              << ". Totale note: " << notes.size() << "\n";
}

void Collection::removeNote(Note* n) {
    notes.erase(std::remove(notes.begin(), notes.end(), n), notes.end());
    std::cout << "Nota rimossa da " << name
              << ". Totale note: " << notes.size() << "\n";
}

size_t Collection::getNoteCount() const {
    return notes.size();
}

void Collection::printNotes() const {
    std::cout << "Collezione: " << name << "\n";
    for (auto n : notes) {
        std::cout << " - " << n->getTitle() << "\n";
    }
}
