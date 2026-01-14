#include <gtest/gtest.h>
#include "../src/Note.h" // risali alla cartella src per includere Note.h
#include "../src/Collection.h"


TEST(NoteTest, SetTitleAndText) {
    Note n("C++",  "STL");
    EXPECT_EQ(n.getTitle(), "C++");
    EXPECT_EQ(n.getText(), "Studio STL");
}


TEST(NoteTest, LockPreventsModification) {
    Note n("C", "Hello");
    n.lock();
    n.setText("World");
    EXPECT_EQ(n.getText(), "Hello");
}


TEST(NoteTest, UnlockAllowsModification) {
    Note n("Test", "Hello");
    n.lock();
    n.unlock();
    n.setText("World");
    EXPECT_EQ(n.getText(), "World");
}




