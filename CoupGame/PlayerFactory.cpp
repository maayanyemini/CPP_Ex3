//Email:Maayanyemini123@gmail.com

#include "Player.h"
#include "Positions/Baron.h"
#include "Positions/Spy.h"
#include "Positions/General.h"
#include "Positions/Governor.h"
#include "Positions/Merchant.h"
#include "Positions/Judge.h"
#include <string>
#include <vector>
#include "PlayerFactory.h"
#include <random>
#include <chrono>


namespace CoupG {

    Player* PlayerFactory::createRandomPlayer(Game &game, const std::string &name) {
        static std::default_random_engine engine{ // Create a static random engine - which insures initializion only once
            static_cast<unsigned int>( // Seed the random number generator with the current time,
                std::chrono::system_clock::now().time_since_epoch().count()
            )
        };

        const std::vector<std::string> roles = {"GOVERNOR","SPY", "BARON", "GENERAL","JUDGE", "MERCHANT"};
        std::uniform_int_distribution<int> dist(0, roles.size() - 1); // choose a random index from 0 to roles.size() - 1- which is [0, 5]
        const int i = dist(engine);

        const std::string &role = roles[i]; // save the role 

        // Creates an instance of the appropriate role class based on the selected name.
        // Each of these role classes (e.g., Spy, Baron, Governor...) inherits from the base Player class.
        if (role == "GOVERNOR") return new Governor(game, name);
        if (role == "SPY") return new Spy(game, name);
        if (role == "BARON") return new Baron(game, name);
        if (role == "GENERAL") return new General(game, name);
        if (role == "JUDGE") return new Judge(game, name);
        if (role == "MERCHANT") return new Merchant(game, name);


        return nullptr; // // Edge case: returns nullptr if no matching role was found.
    }
};
