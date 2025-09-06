/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Coin.h
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Header file for Coin class

#ifndef COIN_H
#define COIN_H

#include "Interactable.h"

/// Implementation for Coin class
/// @details The Coin class inherits from the Interactable class. Within this class, the character and name attributes are defined specific to the Coin.
class Coin : public Interactable {
    public:
        /// Default constructor for Coin class
        /// @details creates a Coin object
        Coin();

        /// Default destructor for Coin object
        virtual ~Coin();

};



#endif