#pragma once

#include "../../../src/ECS/entt.hpp"

namespace CompanionEngine::Ecs {

    struct Component{
    protected:
        entt::entity entity = entt::null;
    };
}