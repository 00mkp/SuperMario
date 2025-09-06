/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file KoopaTroopa.h
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Header file for KoopaTroopa class

#ifndef KOOPA_TROOPA_H
#define KOOPA_TROOPA_H

#include "Enemy.h"

/// Implementation for KoopaTroopa class
/// @details The KoopaToopa class inherits from the Enemy class. Within this class, the defeat chance and character and name attributes are defined specific to the KoopaTroopa.
class KoopaTroopa : public Enemy {
    public:
        /// Default constructor for KoopaTroopa class
        /// @details creates a KoopaTroopa object
        KoopaTroopa();

        /// Default destructor for KoopaTroopa object
        virtual ~KoopaTroopa();

};

#endif