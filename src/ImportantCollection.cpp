#include "ImportantCollection.h"
#include <algorithm>
#include <iostream>

void ImportantCollection::addNote(Note* n) {
    if (std::find(notes.begin(), notes.end(), n) == notes.end()) {
        notes.push_back(n);
        std::cout << "Nota aggiunta a Importanti. Totale note: " << notes.size() << "\n";
    }
}

void ImportantCollection::removeNote(Note* n) {
    auto it = std::find(notes.begin(), notes.end(), n);
    if (it != notes.end()) {
        notes.erase(it);
        std::cout << "Nota rimossa da Importanti. Totale note: " << notes.size() << "\n";
    }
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

const std::vector<Note*>& ImportantCollection::getNotes() const {
    return notes;
}
