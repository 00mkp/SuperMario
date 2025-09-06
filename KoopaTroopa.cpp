/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file KoopaTroopa.cpp
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Implementation file for KoopaTroopa class

#include "KoopaTroopa.h"

KoopaTroopa::KoopaTroopa() : Enemy::Enemy() {
    this->m_character = 'k';
    this->m_name = "Koopa Troopa";
    this->m_defeatChance = 65;
}

KoopaTroopa::~KoopaTroopa() {}

