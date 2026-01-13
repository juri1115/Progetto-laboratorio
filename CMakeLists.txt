cmake_minimum_required(VERSION 3.29)
project(progetto_programmazione_definitivo)

set(CMAKE_CXX_STANDARD 20)

# --- Eseguibile principale ---
add_executable(progetto_programmazione_definitivo main.cpp src/Note.cpp
        src/Collection.h
        src/Collection.cpp
        src/ImportantCollection.h
        src/ImportantCollection.cpp)

# --- GoogleTest ---
enable_testing()
find_package(GTest REQUIRED)
include_directories(${GTEST_INCLUDE_DIRS} ${PROJECT_SOURCE_DIR}/src)

# --- Eseguibile dei test ---
add_executable(runTests tests/test_note.cpp tests/test_collection.cpp src/Note.cpp src/Collection.cpp)

target_link_libraries(runTests GTest::GTest GTest::Main pthread)

# --- Registrazione dei test ---
add_test(NAME NoteTest COMMAND runTests)
