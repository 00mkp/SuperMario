/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file World.h
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Header file for World class

#ifndef WORLD_H
#define WORLD_H

#include "Level.h"

#include <fstream> // allows file IO
#include <iostream> 

/// Implementation for World class
/// @details The World class is the most important part of the game. The World is an array of Levels. All movement logic is handled within this class, using the Level class' methods 
///          to place Mario at new positions. Further, all logging is handled here. Handling movement logic here allows for a more streamlined movement structure across Levels.
class World {
    public:
        /// Default constructor for World class
        /// @param reader the FileProcess from which to read relevant game stats
        /// @param log the string representation of the file to output the log to
        /// @details FileProcessor and stream objecys are needed here to ensure that the World is created in accordance to the specification in the input file
        World(FileProcessor* reader, std::string log);

        /// Default constructor for World objects
        virtual ~World();

        /// Play method for World
        /// @details all of the game logic is handled in this method, as well as some of the logging to the output 
        void play();
    private:
        /// Private helper methods 
        /// Moves Mario up one position
        /// @details if Mario tries to move up when he is at the top of the Level, his position wraps to the bottom of the Level, staying in the same column
        void moveUp();

        /// Moves Mario down one position
        /// @details if Mario tries to move down when he is at the bottom of the Level, his position wraps to the top of the Level, staying in the same column
        void moveDown();

        /// Moves Mario left one position
        /// @details if Mario tries to move left when he is at the left border of the Level, his position wraps to the right border of the Level, staying in the same row
        void moveLeft();

        /// Moves Mario right one position
        /// @details if Mario tries to move right when he is at the right border of the Level, his position wraps to the left border of the Level, staying in the same row
        void moveRight();

        /// Keeps Marios position at its current values 
        /// @details used to ensure readability and keep movement the same across all possible directions
        void stayPut();

        /// Moves Mario randomly using the move methods above 
        /// @param levelNum the Level within which to move mario
        /// @return an int value representing whether the game should be continued or not 
        /// @details if Mario dies, return 0, ending game in play(). if returns 1, keep playing in same level. if returns 2, Mario has beat the game and the simulation is over. Further, all random movement choices, logs of moves, and interaction with other GameElements is 
        ///          handled in this method 
        int moveMario(int levelNum);

        /// Places Mario at a random position within the specified Level
        /// @param levelNum int representation of the Level Mario is to be randomly placed in
        /// @details used to put Mario into the next Level when he beats the current one
        void placeMarioRand(int levelNum);

        /// Places a Nothing object at the specified position within the specified Level
        /// @param levelNum int representation of the Level within which to place a Nothing object
        /// @param posX int representation of the x position at which to place a Nothing object
        /// @param posY int representation of the y position at which to place a Nothing object
        void placeNothing(int levelNum, int posX, int posY);

        /// Private member variable containing the FileProcessor from which to read relevant information from input file
        FileProcessor* reader;

        /// Private member variable containing a dynamically allocated 1D array of Levels, representing the World
        Level** worldArr;

        /// Private member variable containing the number of Levels in the World as an int
        int m_numLevels;

        /// Private member variable containing the Mario object to move and for which to handle interactions
        Mario* mario;

        /// Private member variable containing the stream to which to output the logs of Marios moves and interactions with the world
        std::ofstream logger;
};

#endif   