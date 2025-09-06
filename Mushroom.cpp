/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Mushroom.cpp
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Implementation file for Mushroom class

#include "Mushroom.h"

Mushroom::Mushroom() : Interactable::Interactable() {
    this->m_character = 'm';
    this->m_name = "Mushroom";
}

Mushroom::~Mushroom() {}

