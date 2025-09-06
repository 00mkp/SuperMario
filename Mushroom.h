/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Mushroom.h
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Header file for Mushroom class

#ifndef MUSHROOM_H
#define MUSHROOM_H

#include "Interactable.h"

/// Implementation for Mushroom class
/// @details The Mushroom class inherits from the Interactable class. Within this class, the character and name attributes are defined specific to the Mushroom.
class Mushroom : public Interactable {
    public:
        /// Default constructor for Mushroom class
        /// @details creates a Mushroom object
        Mushroom();

        /// Default destructor for Mushroom object
        virtual ~Mushroom();

};

#endif