#include <gtest/gtest.h>
#include "../src/Note.h" // risali alla cartella src per includere Note.h
#include "../src/Collection.h"

// Test 1: titolo e testo vengono memorizzati correttamente
TEST(NoteTest, TitleAndTextAreStored) {
    Note n("C++", "Studio STL");
    EXPECT_EQ(n.getTitle(), "C++");
    EXPECT_EQ(n.getText(), "Studio STL");
}

// Test 2: se la nota è bloccata, il testo non cambia
TEST(NoteTest, LockPreventsModification) {
    Note n("Test", "Hello");
    n.lock();
    n.setText("World"); // dovrebbe ignorare questa modifica
    EXPECT_EQ(n.getText(), "Hello");
}

// Test 3: se la nota viene sbloccata, il testo può cambiare
TEST(NoteTest, UnlockAllowsModification) {
    Note n("Test", "Hello");
    n.lock();
    n.unlock();
    n.setText("World"); // ora la modifica è permessa
    EXPECT_EQ(n.getText(), "World");
}




