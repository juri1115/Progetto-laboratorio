#ifndef IMPORTANTCOLLECTIONOBSERVER_H
#define IMPORTANTCOLLECTIONOBSERVER_H

#include "Observer.h"
#include "Collection.h"
#include "ImportantCollection.h"

class ImportantCollectionObserver : public Observer {

private:

    ImportantCollection* importantCollection;  // punta alla collezione di note importanti da aggiornare automaticamente

    Collection* observedCollection;           // punta alla Collection che l'Observer sta osservando


public:


    ImportantCollectionObserver(ImportantCollection* ic, Collection* col);

    void update(Subject* subject) override;


};

#endif
