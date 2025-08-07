//Email:Maayanyemini123@gmail.com

#ifndef JUDGE_H
#define JUDGE_H

#include "../Player.h"

namespace CoupG {
    class Judge final : public Player { // final-this class cannot be inherited from+ Judge inherits from Player
    public:
        Judge(Game& game, const std::string& name); // Constructor
        void useAbility(Player& p) override; // Override the useAbility method from Player
        void receiveSanctionBy(Player& p) override; //when a player is sanctioned by the Judge 
    };
}
#endif //JUDGE_H
