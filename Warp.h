/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Warp.h
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Header file for Warp class

#ifndef WARP_H
#define WARP_H

#include "Interactable.h"

/// Implementation for Warp class
/// @details The Warp class inherits from the GameElement class. It is mainly used to define the type of the Warp objects, allowing Warp (level skip) logic 
///          to be implemented easier in the World class.
class Warp : public GameElement {
    public:
        /// Default constructor for Warp class
        /// @details creates a Warp object
        Warp();

        /// Default destructor for Warp object
        virtual ~Warp();
};

#endif