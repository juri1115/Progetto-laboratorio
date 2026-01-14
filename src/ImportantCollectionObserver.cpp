#include "ImportantCollectionObserver.h"
#include <algorithm>
#include <iostream>

ImportantCollectionObserver::ImportantCollectionObserver(ImportantCollection* ic, Collection* col)
    : importantCollection(ic), observedCollection(col) {

    observedCollection->attach(this);      // appena creato l’observer, si collega automaticamente alla collection da osservare.
}



void ImportantCollectionObserver::update(Subject*) {


    auto impNotes = importantCollection->getNotes();
    for (auto n : impNotes) {
        if (!n->isImportant()) {
            importantCollection->removeNote(n);
        }
    }


    for (auto n : observedCollection->getNotes()) {
        if (n->isImportant()) {
            importantCollection->addNote(n);
        }
    }
}


