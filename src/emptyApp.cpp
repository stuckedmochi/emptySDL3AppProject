#include "emptyApp.hpp"

EmptyApp::EmptyApp() {

}

SDL_AppResult EmptyApp::Init() {
    SDL_SetHint(SDL_HINT_RENDER_VSYNC, "1");
    if (!SDL_CreateWindowAndRenderer("Brick Breaker", 400, 300, 0, &this->window, &this->renderer)) {
        assert(false && SDL_GetError());
        return SDL_APP_FAILURE;
    }

    return SDL_APP_CONTINUE;
}

SDL_AppResult EmptyApp::Update(double dt) {
    return SDL_APP_CONTINUE;
}

SDL_AppResult EmptyApp::Draw(double dt) {
    SDL_SetRenderDrawColor(this->renderer, 0x00, 0x00, 0x00, 0xff);
    SDL_RenderClear(this->renderer);
    return SDL_APP_CONTINUE;
}

DefaultApp* createApp() {
    return new EmptyApp();
}