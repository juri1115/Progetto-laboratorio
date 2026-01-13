#include "ImportantCollectionObserver.h"
#include <algorithm>
#include <iostream>

ImportantCollectionObserver::ImportantCollectionObserver(ImportantCollection* ic, Collection* col)
    : importantCollection(ic), observedCollection(col) {
    observedCollection->attach(this);  // si attacca subito alla collection
}

void ImportantCollectionObserver::update(Subject*) {
    // 1️⃣ Rimuovo note non più importanti o non più presenti nella Collection
    auto impNotes = importantCollection->getNotes(); // vector<Note*> & supponendo sia modificabile
    for (auto n : impNotes) {
        bool stillImportant = n->isImportant();
        bool stillInCollection = false;
        for (auto m : observedCollection->getNotes()) {
            if (m == n) {
                stillInCollection = true;
                break;
            }
        }
        if (!stillImportant || !stillInCollection) {
            importantCollection->removeNote(n);
        }
    }

    // 2️⃣ Aggiungo note diventate importanti e presenti nella Collection
    for (auto n : observedCollection->getNotes()) {
        if (n->isImportant()) {
            importantCollection->addNote(n);
        }
    }
}

