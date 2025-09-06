/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file GameElement.h
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Header file for GameElement class

#ifndef GAME_ELEMENT_H
#define GAME_ELEMENT_H

#include <string> // allows use of std::string

/// Implementation for GameElement class
/// @details The GameElement class is the top of the inheritance tree for GameElements, allowing an array of GameElements to be created irregardless of other qualities.
///          It provides a framework for the other GameElement classes, allowing individual methods or member variables to be redefined within those classes as needed.
class GameElement {
    public:
        /// Default constructor for GameElement class
        /// @details creates a GameElement object
        GameElement();

        /// Default destructor for GameElement object
        virtual ~GameElement();


        /// Public methods
        /// Returns the character representation of the type of the GameElement
        /// @return Returns type representation of GameElement as char
        virtual char getType();

        /// Returns the character representation of the GameElement
        /// @return Returns character representation of GameElement as char
        virtual char getCharacter(); 

        /// Returns the name representation of the GameElement as a string
        /// @return Returns std::string representation of GameElement as char
        virtual std::string getName();

        /// Returns the chance of the GameElement to be defeated 
        /// @return Returns integer representation chance to be defeated as int
        virtual int getDefeatChance();
    protected:
        /// Private member variable containing the char representation of the type of the GameElement
        /// @details used in checking if GameElement at certain position is an Interactable, Enemy, Boss, Warp, or Nothing
        char m_type;

        /// Private member variable containing char representation of the GameElement
        /// @details used in printing to log and within Mario class to check exactly what it is for interaction logic
        char m_character;

        /// Private member variable cotaining std::string representation of the name of the GameElement
        /// @details used solely for printing to log
        std::string m_name;

        /// Private member variable containing int representation of the chance of the GameElement to be defeated
        /// @details used in defining Marios combat logic when interacting with GameElements of type Boss and Enemy
        int m_defeatChance;
};

#endif