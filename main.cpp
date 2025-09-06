/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file main.cpp
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Implementation file for all classes

#include "FileProcessor.h"
#include "World.h"

int main(int argc, char** argv) {
    FileProcessor* reader = new FileProcessor();

    reader->readFile(argv[1]);

    World* wrld = new World(reader, argv[2]);

    wrld->play();

    return 0;
} 
