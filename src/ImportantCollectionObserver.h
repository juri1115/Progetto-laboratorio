#ifndef IMPORTANTCOLLECTIONOBSERVER_H
#define IMPORTANTCOLLECTIONOBSERVER_H

#include "Observer.h"
#include "Collection.h"
#include "ImportantCollection.h"

class ImportantCollectionObserver : public Observer {
private:
    ImportantCollection* importantCollection;  // collezione note importanti
    Collection* observedCollection;           // collection osservata

public:
    ImportantCollectionObserver(ImportantCollection* ic, Collection* col);

    void update(Subject* subject) override;
};

#endif // IMPORTANTCOLLECTIONOBSERVER_H
