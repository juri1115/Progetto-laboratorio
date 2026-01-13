#include <gtest/gtest.h>
#include "../src/Note.h"
#include "../src/Collection.h"
#include "../src/ImportantCollection.h"
#include "../src/ImportantCollectionObserver.h"

// Test 1: aggiunta note importanti
TEST(ImportantCollectionObserverTest, AddsImportantNotes) {
    Collection col("TestCollection");
    ImportantCollection impCol;
    ImportantCollectionObserver observer(&impCol, &col);

    Note n1("Nota1", "Test1");
    n1.setImportant(true);
    col.addNote(&n1);

    EXPECT_EQ(impCol.getNoteCount(), 1);
}

// Test 2: rimozione note importanti se diventano non importanti
TEST(ImportantCollectionObserverTest, RemovesImportantNotes) {
    Collection col("TestCollection");
    ImportantCollection impCol;
    ImportantCollectionObserver observer(&impCol, &col);

    Note n1("Nota1", "Test1");
    n1.setImportant(true);
    col.addNote(&n1);
    EXPECT_EQ(impCol.getNoteCount(), 1);

    n1.setImportant(false);   // ora non è più importante
    col.notify();             // notifica manuale
    EXPECT_EQ(impCol.getNoteCount(), 0);
}

// Test 3: più note importanti e non importanti
TEST(ImportantCollectionObserverTest, MultipleNotesUpdate) {
    Collection col("TestCollection");
    ImportantCollection impCol;
    ImportantCollectionObserver observer(&impCol, &col);

    Note n1("Nota1", "Test1");
    Note n2("Nota2", "Test2");
    Note n3("Nota3", "Test3");

    n1.setImportant(true);
    n3.setImportant(true);

    col.addNote(&n1);
    col.addNote(&n2);
    col.addNote(&n3);

    EXPECT_EQ(impCol.getNoteCount(), 2);

    n1.setImportant(false);
    col.notify();
    EXPECT_EQ(impCol.getNoteCount(), 1);
}

// Test 4: rimozione dalla Collection
TEST(ImportantCollectionObserverTest, RemoveNoteFromCollection) {
    Collection col("TestCollection");
    ImportantCollection impCol;
    ImportantCollectionObserver observer(&impCol, &col);

    Note n1("Nota1", "Test1");
    n1.setImportant(true);

    col.addNote(&n1);
    EXPECT_EQ(impCol.getNoteCount(), 1);

    col.removeNote(&n1);      // rimuovo dalla Collection
    EXPECT_EQ(impCol.getNoteCount(), 0);
}
