#include "ImportantCollection.h"
#include <iostream>
#include <algorithm>



const std::vector<Note*>& ImportantCollection::getNotes() const {
    return notes;
}

size_t ImportantCollection::getNoteCount() const {
    return notes.size();
}



void ImportantCollection::addNote(Note* n) {
    for (auto existing : notes) {
        if (existing == n) {
            return;
        }
    }
    notes.push_back(n);
}

void ImportantCollection::removeNote(Note* n) {
    for (auto it = notes.begin(); it != notes.end(); ++it) {
        if (*it == n) {
            notes.erase(it);
            return;
        }
    }
}



void ImportantCollection::printNotes() const {

    for (auto n : notes) {
        std::cout << " - " << n->getTitle() << "\n";
    }
}

