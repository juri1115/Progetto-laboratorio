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
    col.addNote(&n1);
    col.setNoteImportant(&n1, true);  // ora la nota diventa importante tramite Collection

    EXPECT_EQ(impCol.getNoteCount(), 1);
}

// Test 2: rimozione note importanti se diventano non importanti
TEST(ImportantCollectionObserverTest, RemovesImportantNotes) {
    Collection col("TestCollection");
    ImportantCollection impCol;
    ImportantCollectionObserver observer(&impCol, &col);

    Note n1("Nota1", "Test1");
    col.addNote(&n1);
    col.setNoteImportant(&n1, true); // nota importante
    EXPECT_EQ(impCol.getNoteCount(), 1);

    col.setNoteImportant(&n1, false);   // ora non è più importante
    EXPECT_EQ(impCol.getNoteCount(), 0); // notify è chiamato internamente
}

// Test 3: più note importanti e non importanti
TEST(ImportantCollectionObserverTest, MultipleNotesUpdate) {
    Collection col("TestCollection");
    ImportantCollection impCol;
    ImportantCollectionObserver observer(&impCol, &col);

    Note n1("Nota1", "Test1");
    Note n2("Nota2", "Test2");
    Note n3("Nota3", "Test3");

    col.addNote(&n1);
    col.addNote(&n2);
    col.addNote(&n3);

    col.setNoteImportant(&n1, true);
    col.setNoteImportant(&n3, true);

    EXPECT_EQ(impCol.getNoteCount(), 2);

    col.setNoteImportant(&n1, false);
    EXPECT_EQ(impCol.getNoteCount(), 1);
}

// Test 4: rimozione dalla Collection
TEST(ImportantCollectionObserverTest, RemoveNoteFromCollection) {
    Collection col("TestCollection");
    ImportantCollection impCol;
    ImportantCollectionObserver observer(&impCol, &col);

    Note n1("Nota1", "Test1");

    col.addNote(&n1);
    col.setNoteImportant(&n1, true);
    EXPECT_EQ(impCol.getNoteCount(), 1);

    col.removeNote(&n1);      // rimuovo dalla Collection
    EXPECT_EQ(impCol.getNoteCount(), 0);
}
