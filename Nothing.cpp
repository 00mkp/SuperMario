/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Nothing.cpp
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Implementation file for Nothing class

#include "Nothing.h"

Nothing::Nothing() : GameElement::GameElement() {
    this->m_character = 'x';
    this->m_name = "Nothing";
    this->m_type = 'x';
} 

Nothing::~Nothing() {}

