/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Warp.cpp
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Implementation file for Warp class

#include "Warp.h"

Warp::Warp() : GameElement::GameElement() {
    this->m_character = 'w';
    this->m_name = "Warp Pipe"; // not ever used, but included to ensure uniform implementation across bottom of inheritance tree
    this->m_type = 'w';
}

Warp::~Warp() {}

