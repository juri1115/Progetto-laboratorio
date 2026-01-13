cmake_minimum_required(VERSION 3.29)
project(progetto_programmazione_definitivo)

set(CMAKE_CXX_STANDARD 20)

# --- Eseguibile principale ---
add_executable(progetto_programmazione_definitivo main.cpp src/Note.cpp
        src/Collection.h
        src/Collection.cpp
        src/ImportantCollection.h
        src/ImportantCollection.cpp
        src/Observer.h
        src/Subject.h
        src/ImportantCollectionObserver.h
        src/ImportantCollectionObserver.cpp)

# --- GoogleTest ---
enable_testing()
find_package(GTest REQUIRED)
include_directories(${GTEST_INCLUDE_DIRS} ${PROJECT_SOURCE_DIR}/src)


add_executable(runTests
        tests/test_note.cpp
        tests/test_collection.cpp
        tests/test_collection_observer.cpp
        src/Note.cpp
        src/Collection.cpp
        src/ImportantCollection.cpp
        src/ImportantCollectionObserver.cpp   # <--- aggiungi questo
)


target_link_libraries(runTests GTest::GTest GTest::Main pthread)

add_test(NAME NoteTest COMMAND runTests)
