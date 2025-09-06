/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Coin.cpp
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Implementation file for Coin class

#include "Coin.h"

Coin::Coin() : Interactable::Interactable() {
    this->m_character = 'c';
    this->m_name = "Coin";
}

Coin::~Coin() {}

