#pragma once
#include "engine/Game.h"
#include "engine/ECS/Component.h"

namespace CompanionEngine::entityComponentSystem {
    class System {

    public:
        System() = default;
        System(System &&) = delete;
        System(const System &) = delete;
        virtual ~System() = default;

        void SetUpSystem(CompanionEngine::Game &game){
            game.onSetup.addListener([&] (CompanionEngine::Game &game){
                OnSetUp(game);
            });
            game.onUpdate.addListener([&] (CompanionEngine::Game &game){
                Update(game);
            });
            game.onDestroy.addListener([&] (CompanionEngine::Game &game){
                OnShutdown(game);
            });
        }

    protected:
        virtual void OnSetUp(CompanionEngine::Game &game) = 0;
        virtual void Update(CompanionEngine::Game &game) = 0;
        virtual void OnShutdown(CompanionEngine::Game &game) = 0;

        template <typename ...Reads, typename ...Writes>
        entt::view<Reads, const Writes>> GetComponents() {
            for() };
    };
}