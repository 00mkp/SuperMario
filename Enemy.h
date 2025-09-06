/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Enemy.h
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Header file for Enemy class

#ifndef ENEMY_H
#define ENEMY_H

#include "GameElement.h"

/// Implementation for Enemy class
/// @details The Enemy class inherits from the GameElement class. It is mainly used to define the type of the GameElement as Enemy, with enemy GameElements
///          being Goombas and KoopaTroopas.
class Enemy : public GameElement {
    public:
        /// Default constructor for Enemy class
        /// @details creates an Enemy object
        Enemy();

        /// Default destructor for Enemy class
        virtual ~Enemy();
};

#endif