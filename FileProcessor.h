/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file FileProcessor.h
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Header file for FileProcessor class

#ifndef FILE_PROCESSOR_H
#define FILE_PROCESSOR_H

#include <string> // allows use of std::string

/// Implementation for FileProcessor class
/// @details The FileProcessor class takes in an input file following the specified format and assigns values to a FileProcessor object, allowing relevant input information to be
///          across all classes by calling the getter methods below. It only processes input, and no input.
class FileProcessor {
    public:
        /// Default constructor for FileProcessor class
        /// @details creates a FileProcessor object
        FileProcessor();

        /// Default destructor for FileProcessor object
        virtual ~FileProcessor();


        /// Public Methods
        /// Reads a passed file as a std::string according to the input file provided by assignment brief and assigns relevant values to member variables
        /// @param input_file std::string representation of target input file
        /// @return void 
        /// @details values assigned to their member variables are used throughout the program, including generating levels, creating Mario, etc.
        void readFile(std::string input_file);

        /// Returns the number of levels read from the input file
        /// @return int representation of the number of levels to be created
        int getNumLevels();

        /// Returns the dimension of levels from the input file
        /// @return int representation of dimension of levels
        int getDimension();

        /// Returns the number of lives that Mario starts with
        /// @return int representation of number of lives Mario begins with
        int getStartLives();

        /// Returns the percentage of each level to contain a Coin
        /// @return int representation of percentage of spaces in each level containing a Coin
        int getPercCoins();

        /// Returns the percentage of each level to contain Nothing
        /// @return int representation of percentage of spaces in each level containing Nothing
        int getPercNothing();

        /// Returns the percentage of each level to contain a Goomba
        /// @return int representation of percentage of spaces in each level containing a Goomba
        int getPercGoombas();

        /// Returns the percentage of each level to contain a KoopaTroopa
        /// @return int representation of percentage of spaces in each level containing a KoopaTroopa 
        int getPercKoopaTroopas();

        /// Returns the percentage of each level to contain a Mushroom
        /// @return int representation of percentage of spaces in each level containing a Mushroom
        int getPercMushrooms();
    private:
        /// Private member variable containing the number of Levels in the world as an int, read in from the target input file
        int m_numLevels;

        /// Private member variable containing the dimension of Levels in the world as an int, read in from the target input file
        int m_dimension;

        /// Private member variable containing the number of lives Mario starts with as an int, read in from the target input file
        int m_startLives;

        /// @note all percentage values below should sum to 100, as per the brief
        /// Private member variable containing the percentage of each Level that will be a Coin as an int, read in from the target input file
        int m_percCoins;

        /// Private member variable containing the percentage of each Level that will be Nothing as an int, read in from the target input file
        int m_percNothing;

        /// Private member variable containing the percentage of each Level that will be a Goomba as an int, read in from the target input file
        int m_percGoombas;

        /// Private member variable containing the percentage of each Level that will be a KoopaTroopa as an int, read in from the target input file
        int m_percKoopaTroopas;

        /// Private member variable containing the percentage of each Level that will be a Mushroom as an int, read in from the target input file
        int m_percMushrooms;
};

#endif