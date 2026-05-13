#include "defaultApp.hpp"

class EmptyApp: public DefaultApp {
public:
    EmptyApp();

    SDL_AppResult Init() override;
    SDL_AppResult Update(double dt) override;
    SDL_AppResult Draw(double dt) override;
};