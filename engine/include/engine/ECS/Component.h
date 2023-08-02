#pragma once

#include "../../../src/ECS/entt.hpp"

namespace engine::Ecs {

    struct Component{
    protected:
        entt::entity entity = entt::null;
    };
}