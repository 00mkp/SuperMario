/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Boss.cpp
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Implementation file for Boss class

#include "Boss.h"

Boss::Boss() : GameElement::GameElement() {
    this->m_character = 'b';
    this->m_name = "Boss";
    this->m_defeatChance = 50;
    this->m_type = 'b';
}

Boss::~Boss() {}