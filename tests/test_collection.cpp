#include "../src/Collection.h"
#include <gtest/gtest.h>

TEST(CollectionTest, AddRemoveNotes) {
    Note n1("Titolo1", "Test1");
    Note n2("Titolo2", "Test2");

    Collection c("TestCollection");

    // Aggiungo note
    c.addNote(&n1);
    EXPECT_EQ(c.getNoteCount(), 1);

    c.addNote(&n2);
    EXPECT_EQ(c.getNoteCount(), 2);

    // Rimuovo note
    c.removeNote(&n1);
    EXPECT_EQ(c.getNoteCount(), 1);

    c.removeNote(&n2);
    EXPECT_EQ(c.getNoteCount(), 0);
}