/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Interactable.cpp
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Implementation file for Interactable class

#include "Interactable.h"

Interactable::Interactable() : GameElement::GameElement() {
    this->m_type = 'i';
}

Interactable::~Interactable() {}

