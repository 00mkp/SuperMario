/// Maksim Popov
/// 2417735
/// @author mpopov@chapman.edu
/// @file Mario.h
/// CPSC350 - 01: Data Structures and Algorithms
/// A2 - Not So Super Mario Bros

/// @brief Header file for Mario class

#ifndef MARIO_H
#define MARIO_H

#include "GameElement.h"
#include "FileProcessor.h" // allows accessing of a FileProccessor object withing the class

/// Implementation for Mario class
/// @details The Mario class inherits from the GameElement class, allowing it to be placed in an array of GameElements. While Mario contains a variety of information, a majority of 
///          interactions are handled within the World class. The Mario class mainly serves as a data store for relevant information, with that informaiton being used elsewhere. Basic
///          methods are used for interactions which are easily defined, such as collecting Interactables and fighting Enemys.
class Mario : public GameElement {
    public:
        /// Default constructor for Mario class
        /// @param reader takes in a reader parameter to create Mario according to the stats specified in the input file
        /// @details passing the FileProcessor allows the use of the FileProcessors getter methods to set Marios stats according to the input files specifications
        Mario(FileProcessor* reader);

        /// Default destructor for Mario objects
        virtual ~Mario();

        /// Public Setter Methods
        /// Sets Marios x position to the passed integer
        /// @param posX the int that Marios x position will be set to
        void setPosX(int posX);

        /// Sets Marios y position to the passed integer
        /// @param posY the int that Marios y position will be set to 
        void setPosY(int posY);

        /// Increases Marios moves by one 
        void increaseMoves();
        
        /// Public Getter Methods 
        /// Returns the int representing Marios x position in a Level
        /// @return int representation of Marios x position
        /// @details used mostly in the World class for interaction logic
        int getPosX();

        /// Returns the int representing Marios y position in a Level
        /// @return int representation of Marios y position
        /// @details used mostly in the World class for interaction logic 
        int getPosY();

        /// Returns the number of Coins that Mario has in his wallet
        /// @return int representation of the number of Coins that Mario has in his wallet
        /// @details used only in World class to log Coins at every turn 
        int getCoins();

        /// Returns the number of moves that Mario has made
        /// @return int representation of the number of moves that Mario has made
        int getMoves();

        /// Returns Marios current power level
        /// @return int representation of the Marios current power level
        int getPowerLevel();

        /// Returns the amount of lives Mario has
        /// @return int representation of the number of lives that Mario has 
        int getLives();

        /// Interaction Methods
        /// Defines Marios interactions with interactable objects (Coins, Mushrooms)
        /// @param inter the GameElement to be interacted with 
        /// @details Marios stats after interactions are handled in this method as well
        void interact(GameElement* inter);

        /// Defines Marios interactions with a regular enemy (Goombas, KoopaTroopas)
        /// @param enemy the Enemy, as a GameElement, to be interacted with 
        /// @return int representing whether or not Mario won or lost 
        /// @details returns 1 if Mario won, 0 if he lost. Changes to lives are handled within this method as well. A GameElement is used rather than an Enemy to ensure proper accessing of position
        int fightRegularEnemy(GameElement* enemy);

        /// Defines Marios interactions with a Boss
        /// @param boss the Boss, as a GameElement, to be interacted with 
        /// @return int representing whether or not Mario won or lost
        /// @details returns 1 if Mario won, 0 if he lost. Changes to Marios lives and power level are handled within this method as well. A GameElement is used rather than a Boss to ensure proper accessing of position
        int fightBoss(GameElement* boss);
    private:
        /// Private member variable containing the FileProcessor that is used to define Marios stats
        FileProcessor* reader;

        /// Private member variable containing an int representation of Marios current lives
        int m_lives;

        /// Private member variable containing an int representation of Marios current power level
        int m_powerLevel;

        /// Private member variable containing an int representation of the number of Coins Mario has in his wallet
        int m_coins;

        /// Private member variable containing an int representation of Marios current x position in a Level
        int m_posX;

        /// Private member variable containing an int representation of Marios current y position in a Level
        int m_posY;

        /// Private member variable containing an int reprsentation of the number of Moves Mario has currently made
        int m_moves;

        /// Private member variable containing an int representation of the number of Enemys (Boss, Goomba, KoopaTroopa) that Mario has defeated
        /// @details if Mario defeats 7 enemies on the same life, he gains another life. This is used to track that
        int m_enemiesDefeated;
};

#endif