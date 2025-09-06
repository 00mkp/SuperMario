/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Goomba.h
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Header file for Goomba class

#ifndef GOOMBA_H
#define GOOMBA_H

#include "Enemy.h"

/// Implementation for Goomba class
/// @details The Goomba class inherits from the Enemy class. Within this class, the defeat chance and character and name attributes are defined specific to the Goomba.
class Goomba : public Enemy {
    public:
        /// Default constructor for Goomba class
        /// @details creates a Goomba object
        Goomba();

        /// Default destructor for Goomba object
        virtual ~Goomba();

};

#endif