/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Nothing.h
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Header file for Nothing class

#ifndef NOTHING_H
#define NOTHING_H

#include "GameElement.h"

/// Implementation for Nothing class
/// @details The Nothing class inherits from the GameElement class, allowing it to be placed alongside other GameElement objects. It represents what it sounds like: an 
///          empty space within the Level.
class Nothing : public GameElement {
    public:
        /// Default constructor for Nothing class
        /// @details creates a Nothing object
        Nothing();

        /// Default destructor for Nothing object
        virtual ~Nothing();
};

#endif