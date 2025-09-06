/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Level.h
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Header file for Level class

#ifndef LEVEL_H
#define LEVEL_H

#include "FileProcessor.h" // allows for interaction with a FileProcessor object to create Levels according to information in input file
#include "GameElement.h"
#include "Mario.h" // allows for interactions with Mario

/// Implementation for Level class
/// @details The Level class is the core of the game, defined as a 2D array of GameEleement objects. Most of the methods within the class serve to interact with the level itself,
///          such as creating objects at certain positions or placing Mario at a certain point. Interactions between Mario and the level are handled in the World class, with methods
///          defined in this class being used to interact with the specific level in question.
class Level {
    public:
        /// Default constructor for the Level class
        /// @param reader a pointer to a FileProcessor object
        /// @param levelNum a int representation of the Level number to be created 
        /// @details a Level object takes a pointer to a FileProcessor object to allow access to relevant data from the input file, mainly the level dimension. 
        ///          The levelNum is a part of the constructor as the Level number is an integral part of the operations that the World class performs on the level, ensuring that 
        ///          each level created is unique according to the Level number
        Level(FileProcessor* reader, int levelNum);

        /// Default destructor for a Level object
        virtual ~Level();

        /// Public Methods
        /// Prints the character representation of the Level to a specified file via the passed std::ofstream
        /// @param logger a reference to an std::ofstream, allowing the Level to be printed to that specific stream
        /// @details a reference is needed here to ensure that the actual passed std::ofstream is being written to
        void printLevel(std::ofstream& logger);

        /// Places Mario at a passed point within the Level
        /// @param mario the specific Mario instance to be placed
        /// @param posX the x position that Mario is to be placed at represented as an int
        /// @param posY the y position that Mario is to be placed at represented as an int
        /// @details as Mario is created dynamically, a pointer is used here to ensure that that specific instance of Mario is being placed within the Level. Even though 
        ///          there is only one Mario, this is to ensure that the correct instance of Mario is being placed
        void placeMario(Mario* mario, int posX, int posY);

        /// Places a Nothing object at the specified position
        /// @param posX the x position that a Nothing object is to be placed at represented as an int
        /// @param posY the y position that a Nothing object is to be placed at represented as an int
        /// @details used primarily in the World class to place Nothing at the square that Mario has just interacted with, if it is already not Nothing
        void placeNothing(int posX, int posY);

        /// Returns the character representation of the type of GameElement present at the specified position
        /// @param posX the x position of the GameElement whose type is to be checked represented as an int
        /// @param posY the y position of the GameElement whose type is to be checked represented as an int
        /// @return returns a char representation of the type of the GameElement at the specified position
        /// @details used primarily in the interaction logic within the World class, defining what Mario is going to do based on the type of the specified position
        char getPosType(int posX, int posY);

        /// Returns a pointer to the GameElement specified position, allowing it to be directly modified
        /// @param posX the x position of the GameElement to be returned represented as an int
        /// @param posY the y position of the GameElement to be returned represented as an int
        /// @return returns a pointer to the GameElement at the specified position
        /// @details used in the World class to be able to use GameElement getter functions in the interaction logic between Mario and the objects in the Level,
        ///          such as getter functions for name, type, character, etc.
        GameElement* getElementAt(int posX, int posY);
    private:
        /// Private helper methods   
        /// Creates a random GameElement based on the chances from the input file and returns a pointer to it 
        /// @param num the integer value representing a generated value falling within the chance ranges, based on which different GameElements are created
        /// @param coinChance the chance of a Coin to be created represented as an int, read in from the input file
        /// @param nothingChance the chance of a Nothing obect to be created represented as an int, read in from the input file 
        /// @param goombaChance the chance of a Goomba to be created represented as an int, read in from the input file
        /// @param koopaTroopaChance the chance of a KoopaTroopa to be created represented as an int, read in from the input file
        /// @param mushroomChance the chance of a Mushroom to be created represented as an int, read in from the input file
        /// @return returns a pointer to the created GameElement object
        /// @details a factory function solely used to populate the Level array. num is randomly generated outside of the function to reduce the number of object declarations
        ///          and inclusions in the Level files themselces
        GameElement* createGameElement(int num, int coinChance, int nothingChance, int goombaChance, int koopaTroopaChance, int mushroomChance);

        /// Creates and places a Boss object at a random position generated within the method implementation
        void placeBoss();

        /// Creates and places a Warp object at a random position generated within the method implementation
        void placeWarp();

        /// Private member variable containing the Level number as an int
        int m_levelNum;

        /// Private member variable containing the Level dimension as an int 
        int m_levelDimension;

        /// Private member variable containing a 2D dynamically allocated array
        /// @details a triple pointer is used here to represent a dynamically allocated 2D array, allowing [i][j] accessing of the array. This is the Level array, an array of
        ///          GameElements
        GameElement*** m_levelArr;

        /// Private member variable representing the FileProcessor and subsequent input file to read from
        FileProcessor* m_reader;
};

#endif