//Email:Maayanyemini123@gmail.com

#include "Merchant.h"
#include <iostream>
#include "../Player.h"

namespace CoupG {
    Merchant::Merchant(Game &game, const std::string &name)
        : Player(game, name) {
        this->role = "Merchant";
    }

    void Merchant::useAbility() {
        if (this->getCoins() >= 3) {
            this->coins += 1;
            std::cout << this->getName() << " has 3 or more coins and gains 1 bonus coin.\n" <<
                    std::endl;
        }
        std::cout << this->getName() << " has less than 3 coins. No bonus coin awarded.\n" << std::endl;
    }

    void Merchant::receiveArrestBy(Player &p) {
        (void) p;
        if (coins < 1) {
            throw std::runtime_error("doesn't have enough coins to be arrested.\n");
        }
        if (this->getCoins() >= 2) {
            this->setCoins(this->coins - 2);
            std::cout << this->getName() << " has been arrested and lost 2 coins to the bank." 
                    << std::endl;
        } else {
            this->setCoins(0);
        }
    }
}
