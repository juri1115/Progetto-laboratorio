#include "ImportantCollection.h"
#include <algorithm>
#include <iostream>

void ImportantCollection::addNote(Note* n) {
    notes.push_back(n);
    std::cout << "Nota aggiunta a Importanti. Totale note: " << notes.size() << "\n";
}

void ImportantCollection::removeNote(Note* n) {
    notes.erase(std::remove(notes.begin(), notes.end(), n), notes.end());
    std::cout << "Nota rimossa da Importanti. Totale note: " << notes.size() << "\n";
}

size_t ImportantCollection::getNoteCount() const {
    return notes.size();
}

void ImportantCollection::printNotes() const {
    std::cout << "Collezione Importanti:\n";
    for (auto n : notes) {
        std::cout << " - " << n->getTitle() << "\n";
    }
}
