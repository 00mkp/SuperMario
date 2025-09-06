/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Boss.h
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Header file for Boss class

#ifndef BOSS_H
#define BOSS_H

#include "Enemy.h"

/// Implementation for Boss class
/// @details The Boss class only inherits from the GameElement class as opposed to from Enemy, as the logic between a Boss and a regular enemy is so different. It is mainly used
///          to define the type and name of the Boss and set a defeat chance. 
class Boss : public GameElement {
    public:
        /// Default constructor for Boss class
        /// @details creates a Boss object
        Boss();

        /// Default destructor for Boss object
        virtual ~Boss();
};

#endif