/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file FileProcessor.cpp
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Implementation file for FileProcessor class

#include "FileProcessor.h"

#include <iostream>
#include <fstream>

FileProcessor::FileProcessor() {};

FileProcessor::~FileProcessor() {};

void FileProcessor::readFile(std::string input_file) {
    std::string line; // used in reading from lines 
    int vals[8]; // initialize array to store info to then send to member variables

    std::ifstream file_reader;

    file_reader.open(input_file);

    if (file_reader.is_open()) { // add file info to array to then send to member variables
        for (int i = 0; i < 8; i++) {
            if (getline(file_reader, line)) {
                vals[i] = stoi(line); // converting text info to integers to place in info array
            }
        }

        // setting relevant info to member variables
        m_numLevels = vals[0];
        m_dimension = vals[1];
        m_startLives = vals[2];
        m_percCoins = vals[3];
        m_percNothing = vals[4];
        m_percGoombas = vals[5];
        m_percKoopaTroopas = vals[6];
        m_percMushrooms = vals[7];

        file_reader.close();
    } else {
        std::cout << "Unable to open input file." << std::endl; // handle if unable to open file
    }
}

int FileProcessor::getNumLevels() {
    return m_numLevels;
}

int FileProcessor::getDimension() {
    return m_dimension;
}

int FileProcessor::getStartLives() {
    return m_startLives;
}

int FileProcessor::getPercCoins() {
    return m_percCoins;
}

int FileProcessor::getPercNothing() {
    return m_percNothing;
}

int FileProcessor::getPercGoombas() {
    return m_percGoombas;
}

int FileProcessor::getPercKoopaTroopas() {
    return m_percKoopaTroopas;
}

int FileProcessor::getPercMushrooms() {
    return m_percMushrooms;
}