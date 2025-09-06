/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Goomba.cpp
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Implementation file for Goomba class

#include "Goomba.h"

Goomba::Goomba() : Enemy::Enemy() {
    this->m_character = 'g';
    this->m_name = "Goomba";
    this->m_defeatChance = 80;
}

Goomba::~Goomba() {}

