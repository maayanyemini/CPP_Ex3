//Email:Maayanyemini123@gmail.com

#ifndef MERCHANT_H
#define MERCHANT_H

#include "../Player.h"

namespace CoupG {
    class Merchant final : public Player { // final-this class cannot be inherited from+ Merchant inherits from Player
    public:
        Merchant(Game& game, const std::string& name); // Constructor
        void useAbility() override; // Override the useAbility method from Player
        void receiveArrestBy(Player& p) override;   
    };
}


#endif //MERCHANT_H
