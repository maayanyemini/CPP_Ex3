//Email:Maayanyemini123@gmail.com

#include "Baron.h"
#include "../Player.h"
#include <iostream>
#include <string>

namespace CoupG {
    Baron::Baron(Game &game, const std::string &name)
        : Player(game, name) {
        role = "Baron";
    }


    void Baron::useAbility() { 
        if (!this->active) {
            throw std::runtime_error("Player is inactive and cannot use abilities.");
        }

        if (this->coins < 3) {
            throw std::runtime_error("Not enough coins to use Baron ability (3 coins required).");
        }

        this->coins -= 3; // pays 3 coins to the bank
        this->coins += 6; // receives 6 coins from the bank
    }

    void Baron::receiveSanctionBy(Player &p) {
        (void) p;
        this->underSanction = true;
        this->coins += 1; // receives 1 coin as a penalty for being sanctioned 
    }
}
