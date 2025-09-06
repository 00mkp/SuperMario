/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Interactable.h
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Header file for Interactable class

#ifndef INTERACTABLE_H
#define INTERACTABLE_H

#include "GameElement.h"

/// Implementation for Interactable class
/// @details The Interactable class inherits from the game element class. It is mainly used to define the type of the GameElement as Interactable, with interactable GameElement's
///          being Coins and Mushrooms.
class Interactable : public GameElement {
    public: 
        /// Default constructor for Interactable class
        /// @details creates an Interactable object
        Interactable();

        /// Default destructor for Interactable class
        virtual ~Interactable();
};

#endif